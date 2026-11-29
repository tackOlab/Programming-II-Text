#include <stdio.h>

unsigned char to_pixel(float);

int main() {
  float values[6] = {99.4f, 99.6f, 99.99999f, 254.7f, 300.0f, -12.5f};

  for (int i = 0; i < 6; ++i) {
    printf("%10.5f -> %3d\n", values[i], to_pixel(values[i]));
  }

  float v = 99.99999f;
  unsigned char truncated = v;  // 代入するだけでは，小数点以下が切り捨てられる
  printf("そのまま代入すると %.5f -> %d\n", v, truncated);
}

// 実数の値を，0 から 255 までの整数に丸めて返す
unsigned char to_pixel(float v) {
  if (v < 0.0f) {  // 範囲の制限: 0 より小さい値は 0 にする
    return 0;
  }
  if (v > 255.0f) {  // 範囲の制限: 255 より大きい値は 255 にする
    return 255;
  }
  return (unsigned char)(v + 0.5f);  // 0.5 を足してから切り捨てる (四捨五入)
}
