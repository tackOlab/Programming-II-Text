#include <stdio.h>
#include <string.h>

// 学生1人分の情報をまとめた構造体
struct student {
  char name[20];  // 名前
  int math;       // 数学の得点
  int english;    // 英語の得点
};

int main() {
  struct student s1 = {"Thomas", 50, 88};  // 宣言と同時に初期化
  struct student s2;                       // 宣言だけ

  strcpy(s2.name, "Peter");  // メンバには . (ドット) でアクセスする
  s2.math = 56;
  s2.english = 34;

  printf("%s: math = %d, english = %d\n", s1.name, s1.math, s1.english);
  printf("%s: math = %d, english = %d\n", s2.name, s2.math, s2.english);
  printf("%sの合計点は%dです\n", s1.name, s1.math + s1.english);
}
