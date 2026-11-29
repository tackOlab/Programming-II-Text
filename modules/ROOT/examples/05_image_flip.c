#include <stdio.h>
#include <stdlib.h>

#include "libprog2.h"  // read_pgm()，write_pgm() を使うため

void negative(int, int, int, unsigned char *);
void flip_horizontal(int, int, unsigned char *, unsigned char *);

int main() {
  int width, height, maxval;  // 画像の幅，高さ，画素値の最大値
  unsigned char *input;       // 読み込んだ画像の画素データへのポインタ
  unsigned char *output;      // 処理後の画像の画素データへのポインタ

  // 画像の読み込み: 画素データの先頭アドレスが input に入る
  input = read_pgm("barbara.pgm", &width, &height, &maxval);
  printf("%d x %d, %d\n", width, height, maxval);
  printf("左上の画素の値は %d\n", input[0]);
  printf("座標 (100, 50) の画素の値は %d\n", input[50 * width + 100]);

  // 明暗を反転する (input の中身を直接書き換える)
  negative(width, height, maxval, input);
  write_pgm(width, height, maxval, "negative.pgm", input);

  // 左右を反転する (結果は別の領域 output に書き込む)
  output = (unsigned char *)malloc(width * height);  // 処理後の画素データのための領域
  flip_horizontal(width, height, input, output);
  write_pgm(width, height, maxval, "flip.pgm", output);

  free(input);  // 使い終わった領域の解放
  free(output);
}

// 全ての画素の明暗を反転する
void negative(int width, int height, int maxval, unsigned char *data) {
  for (int i = 0; i < width * height; ++i) {
    data[i] = maxval - data[i];
  }
}

// in の画像の左右を反転したものを out に書き込む
void flip_horizontal(int width, int height, unsigned char *in, unsigned char *out) {
  for (int y = 0; y < height; ++y) {
    for (int x = 0; x < width; ++x) {
      out[y * width + x] = in[y * width + (width - 1 - x)];
    }
  }
}
