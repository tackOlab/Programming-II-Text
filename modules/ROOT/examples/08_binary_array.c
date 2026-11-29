#include <stdio.h>
#include <stdlib.h>

#define N 5

int main() {
  double data[N] = {1.5, 2.25, -3.0, 4.125, 5.0};
  double buf[10];  // 読み込み先．わざと多めに用意している

  // 配列の全要素をまとめて書き込む
  FILE *fp = fopen("data.bin", "wb");
  if (fp == NULL) {
    printf("data.bin を開けません\n");
    return EXIT_FAILURE;
  }
  size_t n = fwrite(data, sizeof(double), N, fp);
  fclose(fp);
  if (n != N) {  // 戻り値は，書き込めた要素数
    printf("書き込みに失敗しました\n");
    return EXIT_FAILURE;
  }
  printf("%zu 個の要素を書き込んだ\n", n);

  // 10個の要素を読み込もうとする
  fp = fopen("data.bin", "rb");
  if (fp == NULL) {
    printf("data.bin を開けません\n");
    return EXIT_FAILURE;
  }
  n = fread(buf, sizeof(double), 10, fp);
  fclose(fp);
  printf("%zu 個の要素を読み込んだ\n", n);  // 戻り値は，読み込めた要素数

  for (size_t i = 0; i < n; ++i) {
    printf("%.3f ", buf[i]);
  }
  printf("\n");
  return EXIT_SUCCESS;
}
