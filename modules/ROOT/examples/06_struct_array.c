#include <stdio.h>

typedef struct {
  char name[20];  // 名前
  int math;       // 数学の得点
  int english;    // 英語の得点
} student_t;

int main() {
  student_t list[3] = {
      {"Thomas", 50, 88},
      {"Peter", 56, 34},
      {"David", 78, 45},
  };
  int best = 0;  // 合計点が最も高い学生の添字

  for (int i = 0; i < 3; ++i) {
    int total = list[i].math + list[i].english;
    printf("%-8s %3d %3d %4d\n", list[i].name, list[i].math, list[i].english, total);
    if (total > list[best].math + list[best].english) {
      best = i;
    }
  }
  printf("合計点が最も高いのは%sです\n", list[best].name);
}
