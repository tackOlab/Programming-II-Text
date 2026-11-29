#include <stdio.h>

typedef struct {
  char name[20];  // 名前
  int math;       // 数学の得点
  int english;    // 英語の得点
} student_t;

void add_bonus(student_t *, int);
void print_student(const student_t *);

int main() {
  student_t s = {"Peter", 56, 34};
  print_student(&s);
  add_bonus(&s, 10);  // s のアドレスを渡す
  print_student(&s);
}

void add_bonus(student_t *s, int bonus) {
  s->math += bonus;  // (*s).math += bonus; と同じ意味
}

void print_student(const student_t *s) {
  printf("%s: math = %d, english = %d\n", s->name, s->math, s->english);
}
