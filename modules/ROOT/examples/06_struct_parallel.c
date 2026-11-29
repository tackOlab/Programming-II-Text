#include <stdio.h>

int main() {
  // 名前と得点を別々の配列で持つ
  char person_name[3][20] = {"Thomas", "Peter", "David"};
  int score[3] = {88, 34, 45};

  // 得点の高い順に並べ替えるつもりで，得点だけを入れ替えてしまった
  int tmp = score[1];
  score[1] = score[2];
  score[2] = tmp;

  for (int i = 0; i < 3; ++i) {
    printf("%-8s %3d\n", person_name[i], score[i]);
  }
}
