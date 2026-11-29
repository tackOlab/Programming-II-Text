#include <stdio.h>
#include <string.h>

typedef struct {
  char name[20];  // 名前
  int math;       // 数学の得点
  int english;    // 英語の得点
} student_t;

student_t make_student(const char *, int, int);

int main() {
  student_t s = make_student("David", 78, 45);
  printf("%s: math = %d, english = %d\n", s.name, s.math, s.english);
}

student_t make_student(const char *name, int math, int english) {
  student_t s;
  strcpy(s.name, name);  // name は19文字以下であること
  s.math = math;
  s.english = english;
  return s;  // 構造体全体の写しが呼び出し元に返る
}
