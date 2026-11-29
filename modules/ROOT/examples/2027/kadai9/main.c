/*
 * main.c -- 課題9-2: 自分で作った my_image.h と my_image.c を使うプログラム
 *
 * このファイルは書き換えないこと．
 * ビルドするには，同じフォルダに my_image.h と my_image.c が必要である．
 * このファイルをエディタで開いた状態で F5 を押す．
 *
 * 行うこと:
 *   1. barbara.pgm を読み込む
 *   2. 縦横半分に縮小し，それを縦横2倍に拡大して，元の大きさに戻す
 *   3. 拡大した画像を output.pgm に書き出し，読み戻して同じ内容であることを確かめる
 *   4. 元の画像との差を調べ，差を表す画像を diff.pgm に書き出す
 */
#include <stdio.h>

#include "my_image.h"  // 自分で作るヘッダーファイル

#include "libprog2.h"  // memory_report() を使うため

int main(void) {
  // 1. 画像を読み込む
  image_t input = my_image_load("barbara.pgm");
  if (input.data == NULL) {
    printf("barbara.pgm を読み込めません\n");
    return 1;
  }
  printf("入力: %d x %d, 最大値 %d\n", input.width, input.height, input.maxval);

  // 2. 縦横半分に縮小し，それを縦横2倍に拡大する
  image_t small = my_image_shrink(&input);
  printf("縮小: %d x %d\n", small.width, small.height);
  image_t large = my_image_enlarge(&small);
  printf("拡大: %d x %d\n", large.width, large.height);

  // 3. 拡大した画像を書き出し，読み戻して比べる
  if (my_write_pgm(large.width, large.height, large.maxval, "output.pgm", large.data) != 0) {
    printf("output.pgm を書き出せません\n");
  }
  int width, height, maxval;
  unsigned char *data = my_read_pgm("output.pgm", &width, &height, &maxval);
  if (data == NULL) {
    printf("output.pgm を読み込めません\n");
  } else {
    int mismatch = 0;  // 書き出す前と値が違う画素の数
    if (width != large.width || height != large.height) {
      mismatch = -1;  // 大きさが違う
    } else {
      for (int i = 0; i < width * height; ++i) {
        if (data[i] != large.data[i]) {
          mismatch++;
        }
      }
    }
    printf("読み戻し: %d x %d, 最大値 %d, 値が違う画素 %d 個\n", width, height, maxval, mismatch);
    free(data);
  }

  // 4. 元の画像との差を調べる (縮小してから拡大しても，元の画像には戻らない)
  if (large.width == input.width && large.height == input.height) {
    image_t diff = my_image_create(input.width, input.height, 255);
    double sum = 0.0;  // 差の2乗の合計
    for (int i = 0; i < input.width * input.height; ++i) {
      int d = input.data[i] - large.data[i];
      if (d < 0) {
        d = -d;
      }
      sum += d * d;
      diff.data[i] = (d * 4 > 255) ? 255 : d * 4;  // 見やすいように差を4倍にする
    }
    printf("元の画像との平均二乗誤差: %.2f\n", sum / (input.width * input.height));
    my_write_pgm(diff.width, diff.height, diff.maxval, "diff.pgm", diff.data);
    my_image_destroy(&diff);
  }

  my_image_destroy(&input);
  my_image_destroy(&small);
  my_image_destroy(&large);

  memory_report();  // 確保と解放の記録を表示する
  return 0;
}
