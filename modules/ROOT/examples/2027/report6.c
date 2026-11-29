/*
 * report6.c -- 課題6: 構造体で画像を扱う
 *
 *   課題6-2: my_image_load()    画像ファイルを読み込み，image_t にまとめて返す
 *   課題6-3: my_image_shrink()  2x2 画素の平均で，縦横半分の画像を作る
 *   課題6-4: my_image_crop()    画像の一部を切り抜く (発展)
 *
 * 最初の状態でも，ライブラリ版の関数を使って動く．
 * my_ 版を1つ書くたびに実行し，チェックの結果が OK になることを確かめること．
 */
#include <stdio.h>

#include "libprog2.h"  // ライブラリを用いるためのヘッダーファイル

/* プロトタイプ宣言 (ライブラリ版と同じ型にすること) */
image_t my_image_load(const char *name);
image_t my_image_shrink(const image_t *src);
image_t my_image_crop(const image_t *src, rect_t r);

int main(void) {
  // ---- ライブラリ版を使って画像を縦横半分に縮小する ----
  image_t input = image_load("barbara.pgm");
  printf("入力: %d x %d, 最大値 %d\n", input.width, input.height, input.maxval);

  image_t output = image_shrink(&input);
  printf("出力: %d x %d\n", output.width, output.height);
  image_save(&output, "output.pgm");

  image_destroy(&input);   // 使い終わった画像は解放する (詳しくは課題7)
  image_destroy(&output);

  // ---- 自分で書いた関数をチェックする ----
  check_image_load(my_image_load);
  check_image_shrink(my_image_shrink);
  // check_image_crop(my_image_crop);  // 課題6-4 (発展) に取り組むときに有効にする
  check_summary();

  return 0;
}

/*
 * 課題6-2
 * name で指定された PGM 画像を読み込み，image_t にまとめて返す．
 */
image_t my_image_load(const char *name) {
  image_t img = {0, 0, 0, NULL};
  /* 自分で考える */
  return img;
}

/*
 * 課題6-3
 * src の指す画像を，2x2 画素の平均値を1画素にして縦横半分に縮小し，
 * 新しい画像として返す．
 */
image_t my_image_shrink(const image_t *src) {
  image_t dst = {0, 0, 0, NULL};
  /* 自分で考える */
  return dst;
}

/*
 * 課題6-4 (発展)
 * src の指す画像から，矩形 r の部分を切り抜いた新しい画像を返す．
 */
image_t my_image_crop(const image_t *src, rect_t r) {
  image_t dst = {0, 0, 0, NULL};
  /* 自分で考える */
  return dst;
}
