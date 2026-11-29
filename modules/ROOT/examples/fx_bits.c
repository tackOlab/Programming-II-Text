#include <stdint.h>
#include <stdio.h>

void print_bits(unsigned int);

int main() {
  uint8_t x = 0xB6;  // 2進数で 1011 0110

  printf("x               = ");
  print_bits(x);
  printf("x >> 1          = ");
  print_bits(x >> 1);  // 右に1ビットずらす
  printf("x >> 2          = ");
  print_bits(x >> 2);  // 右に2ビットずらす
  printf("x >> 4          = ");
  print_bits(x >> 4);  // 上位4ビットを取り出す
  printf("x & 0x0F        = ");
  print_bits(x & 0x0F);  // 下位4ビットを取り出す
  printf("(x & 0x0F) << 2 = ");
  print_bits((x & 0x0F) << 2);  // 左に2ビットずらす
}

// v の下位8ビットを2進数で表示し，続けて v の値を10進数で表示する
void print_bits(unsigned int v) {
  for (int i = 7; i >= 0; --i) {
    printf("%u", (v >> i) & 1);  // 下から i 番目のビットを取り出す
    if (i == 4) {
      printf(" ");
    }
  }
  printf(" (%u)\n", v);
}
