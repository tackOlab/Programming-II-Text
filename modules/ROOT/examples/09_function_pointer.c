#include <stdio.h>

int twice(int);
int square(int);
void print_table(int (*)(int), int);

int main() {
  printf("twice : ");
  print_table(twice, 5);  // 関数名を書くと，その関数のアドレスが渡される
  printf("square: ");
  print_table(square, 5);
}

int twice(int x) { return 2 * x; }

int square(int x) { return x * x; }

// 関数 f に 1 から n までの整数を順に与え，その結果を表示する
void print_table(int (*f)(int), int n) {
  for (int i = 1; i <= n; ++i) {
    printf("%d ", f(i));
  }
  printf("\n");
}
