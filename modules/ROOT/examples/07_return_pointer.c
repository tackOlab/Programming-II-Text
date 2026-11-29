#include <stdio.h>
#include <stdlib.h>

int *make_squares(int);

int main() {
  int n = 5;
  int *squares = make_squares(n);
  if (squares == NULL) {
    return EXIT_FAILURE;
  }
  for (int i = 0; i < n; ++i) {
    printf("%d ", squares[i]);
  }
  printf("\n");

  free(squares);  // 確保したのは make_squares だが，解放するのは受け取った側
  return EXIT_SUCCESS;
}

// 0 から n-1 までの2乗を入れた配列を作り，その先頭アドレスを返す
int *make_squares(int n) {
  int *p = (int *)malloc(n * sizeof(int));
  if (p == NULL) {
    return NULL;
  }
  for (int i = 0; i < n; ++i) {
    p[i] = i * i;
  }
  return p;  // 関数を抜けても，確保した領域は残っている
}
