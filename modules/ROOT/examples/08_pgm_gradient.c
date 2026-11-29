#include <stdio.h>
#include <stdlib.h>

int main() {
  int width = 256;   // 幅
  int height = 128;  // 高さ
  int maxval = 255;  // 画素値の最大値

  // 画素データの領域を確保し，左から右へ明るくなる濃淡を作る
  unsigned char *data = (unsigned char *)malloc(width * height);
  if (data == NULL) {
    printf("メモリを確保できません\n");
    return EXIT_FAILURE;
  }
  for (int y = 0; y < height; ++y) {
    for (int x = 0; x < width; ++x) {
      data[y * width + x] = (unsigned char)x;
    }
  }

  FILE *fp = fopen("gradient.pgm", "wb");  // 画素データはバイナリなので "wb"
  if (fp == NULL) {
    printf("gradient.pgm を開けません\n");
    free(data);
    return EXIT_FAILURE;
  }
  // ヘッダはテキスト．fprintf は書き込んだ文字数を返す
  int header = fprintf(fp, "P5 %d %d %d\n", width, height, maxval);
  // 画素データはバイナリ．幅 x 高さ バイトをそのまま書き込む
  size_t n = fwrite(data, sizeof(unsigned char), width * height, fp);
  fclose(fp);
  free(data);

  if (header < 0 || n != (size_t)(width * height)) {
    printf("書き込みに失敗しました\n");
    return EXIT_FAILURE;
  }
  printf("ヘッダ %d バイト，画素データ %zu バイトを書き込んだ\n", header, n);
  return EXIT_SUCCESS;
}
