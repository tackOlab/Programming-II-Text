/*
 * report7.c -- 課題7: 画像の領域を自分で確保する
 *
 *   課題7-2: my_image_create()   画像の領域を確保する
 *   課題7-3: my_image_destroy()  画像の領域を解放する
 *   課題7-4: my_image_enlarge()  画像を縦横2倍に拡大する (ニアレストネイバー法)
 *   課題7-5: my_image_enlarge_bilinear()  バイリニア法で拡大する (発展)
 *
 * 最初の状態でも，ライブラリ版の関数を使って動く．
 * my_ 版を1つ書くたびに実行し，チェックの結果が OK になることを確かめること．
 */
#include <stdio.h>

#include "libprog2.h"  // ライブラリを用いるためのヘッダーファイル

/* プロトタイプ宣言 (ライブラリ版と同じ型にすること) */
image_t my_image_create(int width, int height, int maxval);
void my_image_destroy(image_t *img);
image_t my_image_enlarge(const image_t *src);
image_t my_image_enlarge_bilinear(const image_t *src);

int main(void) {
  // ---- ライブラリ版を使って画像を縦横2倍に拡大する ----
  image_t input = image_load("barbara.pgm");
  printf("入力: %d x %d, 最大値 %d\n", input.width, input.height, input.maxval);

  image_t output = image_enlarge(&input);
  printf("出力: %d x %d\n", output.width, output.height);
  image_save(&output, "output.pgm");

  image_destroy(&input);
  image_destroy(&output);

  // ---- 自分で書いた関数をチェックする ----
  check_image_create(my_image_create);
  check_image_destroy(my_image_destroy);
  check_image_enlarge(my_image_enlarge);
  // check_image_enlarge_bilinear(my_image_enlarge_bilinear);  // 課題7-5 (発展) に取り組むときに有効にする
  check_summary();

  memory_report();  // 確保と解放の記録を表示する
  return 0;
}

/*
 * 課題7-2
 * 幅 width，高さ height の画像の領域を確保し，画素値をすべて 0 にして返す．
 * width か height が 1 未満のとき，または確保に失敗したときは，
 * width = height = maxval = 0，data = NULL の画像を返す．
 */
image_t my_image_create(int width, int height, int maxval) {
  image_t img = {0, 0, 0, NULL};
  /* 自分で考える */
  return img;
}

/*
 * 課題7-3
 * img の指す画像の画素データを解放する．
 * 解放したあと，data を NULL に，width と height を 0 にする．
 */
void my_image_destroy(image_t *img) {
  /* 自分で考える */
}

/*
 * 課題7-4
 * src の指す画像を縦横2倍に拡大した新しい画像を返す．
 * 拡大後の画素 (x, y) の値は，拡大前の画素 (x / 2, y / 2) の値とする．
 */
image_t my_image_enlarge(const image_t *src) {
  image_t dst = {0, 0, 0, NULL};
  /* 自分で考える */
  return dst;
}

/*
 * 課題7-5 (発展)
 * src の指す画像を縦横2倍に拡大し，バイリニア法で補間した新しい画像を返す．
 */
image_t my_image_enlarge_bilinear(const image_t *src) {
  image_t dst = {0, 0, 0, NULL};
  /* 自分で考える */
  return dst;
}
