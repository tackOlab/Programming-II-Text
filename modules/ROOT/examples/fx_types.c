#include <stdint.h>  // uint8_t などの型を使うため
#include <stdio.h>

typedef uint8_t byte_t;  // uint8_t に byte_t という別名を付ける

int main() {
  uint8_t a = 0xFF;         // 8ビットで表せる最大の値
  uint16_t b = 0xFFFF;      // 16ビットで表せる最大の値
  uint32_t c = 0xFFFFFFFF;  // 32ビットで表せる最大の値
  byte_t d = 0x80;          // uint8_t と全く同じように使える

  printf("uint8_t : %d バイト, 最大値 %u (0x%X)\n", (int)sizeof(a), a, a);
  printf("uint16_t: %d バイト, 最大値 %u (0x%X)\n", (int)sizeof(b), b, b);
  printf("uint32_t: %d バイト, 最大値 %u (0x%X)\n", (int)sizeof(c), c, c);
  printf("d = %u (0x%02X)\n", d, d);
}
