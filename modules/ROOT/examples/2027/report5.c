/*
 * report5.c -- 課題5: ポインタで画像を扱う
 *
 *   課題5-2: my_decimate_by_two()  2x2 画素の平均で，画像を縦横半分に縮小する
 *   課題5-3: my_decimate()         n x n 画素の平均で，画像を縦横 n 分の1に縮小する (発展)
 *
 * 最初の状態でも，ライブラリ版の関数を使って動く．
 * my_ 版を書いたら実行し，チェックの結果が OK になることを確かめること．
 */
#include <stdio.h>

#include "libprog2.h"  // ライブラリを用いるためのヘッダーファイル

/* プロトタイプ宣言 (my_decimate_by_two はライブラリ版と同じ型にすること) */
void my_decimate_by_two(int width, int height, unsigned char *input, unsigned char *output);
void my_decimate(int n, int in_width, int in_height, unsigned char *input, unsigned char *output);

int main(void) {
  int width0, height0, maxval;  // 縮小前の画像の幅，高さ，画素値の最大値
  int width1, height1;          // 縮小後の画像の幅，高さ
  unsigned char *input;         // 縮小前の画素データへのポインタ
  unsigned char *output;        // 縮小後の画素データへのポインタ

  // ---- 画像の読み込み: 画素データの先頭アドレスが input に入る ----
  input = read_pgm("barbara.pgm", &width0, &height0, &maxval);
  printf("入力: %d x %d, 最大値 %d\n", width0, height0, maxval);

  // ---- 縮小後の画素データを入れる領域を用意する (決まり文句．詳しくは課題7) ----
  width1 = width0 / 2;
  height1 = height0 / 2;
  output = (unsigned char *)malloc(width1 * height1);
  printf("出力: %d x %d\n", width1, height1);

  // ---- ライブラリ版 (1): 縦横1画素おきに間引いて縮小する ----
  subsampling(width1, height1, input, output);
  write_pgm(width1, height1, maxval, "output_sub.pgm", output);

  // ---- ライブラリ版 (2): 2x2 画素の平均を取って縮小する ----
  decimate_by_two(width1, height1, input, output);
  write_pgm(width1, height1, maxval, "output.pgm", output);

  // ---- 課題5-3 (発展) に取り組むときは，ここに処理を書く ----

  // ---- 自分で書いた関数をチェックする ----
  check_decimate_by_two(my_decimate_by_two);
  check_summary();

  free(input);   // 使い終わった領域は解放する (決まり文句．詳しくは課題7)
  free(output);
  return 0;
}

/*
 * 課題5-2
 * input の指す画像を，2x2 画素の平均値を1画素にして縦横半分に縮小し，
 * 結果を output の指す領域に書き込む．
 *   width, height : 縮小後の画像の幅と高さ
 *   input         : 縮小前の画素データの先頭アドレス (幅 2 * width，高さ 2 * height)
 *   output        : 縮小後の画素データを書き込む領域の先頭アドレス (幅 width，高さ height)
 */
void my_decimate_by_two(int width, int height, unsigned char *input, unsigned char *output) {
  /* 自分で考える */
}

/*
 * 課題5-3 (発展)
 * input の指す画像を，n x n 画素の平均値を1画素にして縦横 n 分の1に縮小し，
 * 結果を output の指す領域に書き込む．
 *   n                   : 縮小率 (2以上の整数)
 *   in_width, in_height : 縮小前の画像の幅と高さ
 *   input               : 縮小前の画素データの先頭アドレス
 *   output              : 縮小後の画素データを書き込む領域の先頭アドレス
 *                         (幅 in_width / n，高さ in_height / n)
 */
void my_decimate(int n, int in_width, int in_height, unsigned char *input, unsigned char *output) {
  /* 自分で考える */
}
