#include <stdint.h>
#include <stdio.h>

int main() {
  uint8_t a = 200, b = 100;
  uint8_t sum8 = a + b;    // 300 は8ビットに入りきらない
  uint16_t sum16 = a + b;  // 16ビットなら入る
  printf("200 + 100 を 8ビットで受けた結果: %5u (0x%02X)\n", sum8, sum8);
  printf("200 + 100 を16ビットで受けた結果: %5u (0x%04X)\n", sum16, sum16);

  uint16_t c = 300, d = 300;
  uint16_t prod16 = c * d;            // 90000 は16ビットに入りきらない
  uint32_t prod32 = (uint32_t)c * d;  // 32ビットなら入る
  printf("300 * 300 を16ビットで受けた結果: %5u (0x%04X)\n", prod16, prod16);
  printf("300 * 300 を32ビットで受けた結果: %5u (0x%08X)\n", prod32, prod32);
}
