#include <stdio.h>

typedef struct {
  int num;    // 要素数
  int *data;  // 配列の先頭アドレス
} int_list_t;

int main() {
  int values[3] = {1, 2, 3};
  int_list_t a = {3, values};
  int_list_t b = a;  // メンバごとに写しが作られる

  b.num = 2;        // 変わるのは b だけ
  b.data[0] = 100;  // a.data も同じ配列を指しているので，a から見ても変わる

  printf("a: num = %d, data[0] = %d\n", a.num, a.data[0]);
  printf("b: num = %d, data[0] = %d\n", b.num, b.data[0]);
}
