#include <stdio.h>

void print_q8(int);

int main() {
  int a = 384;    // 1.5  を表す (1.5  * 256 = 384)
  int b = 576;    // 2.25 を表す (2.25 * 256 = 576)
  int c = a + b;  // 固定小数点数どうしの加算は，整数の加算そのもの

  print_q8(a);
  print_q8(b);
  print_q8(c);
}

// 小数部が8ビットの固定小数点数 q を，整数の演算だけを使って表示する
void print_q8(int q) {
  int ipart = q >> 8;    // 小数部の8ビットを捨てると，整数部が残る
  int fpart = q & 0xFF;  // 下位8ビットが小数部 (1/256 を単位とする値)
  printf("q = %3d (0x%04X): 整数部 %d, 小数部 %3d/256 -> %d.%03d\n", q, q, ipart, fpart, ipart,
         fpart * 1000 / 256);
}
