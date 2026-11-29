#include <stdio.h>

typedef struct {
  char name[20];  // 名前
  int math;       // 数学の得点
  int english;    // 英語の得点
} student_t;

void add_bonus(student_t, int);

int main() {
  student_t s = {"Peter", 56, 34};
  printf("before   : math = %d\n", s.math);
  add_bonus(s, 10);
  printf("after    : math = %d\n", s.math);
}

void add_bonus(student_t s, int bonus) {
  s.math += bonus;  // 書き換わるのは写しの方
  printf("add_bonus: math = %d\n", s.math);
}
