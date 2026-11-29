/*
 * report6-1.c -- 課題6-1 (型の練習): 構造体
 *
 * 課題3では，学生の名前と得点を別々の配列で持っていた．
 *     char person_name[10][20];
 *     int  score[10][6];
 * ここでは，学生1人分の情報を1つの構造体にまとめる．
 *
 * (1) の構造体の定義を書くまでは，コンパイルエラー (unknown type name 'student_t') になる．
 */
#include <stdio.h>

#define NUM_SUBJECTS 3

/*
 * (1) 学生1人分の情報をまとめた構造体 student_t を定義する．
 *     メンバは次の3つとする．
 *       name  : 名前 (最大19文字の文字列)
 *       score : NUM_SUBJECTS 科目分の得点 (int の配列)
 *       total : 合計点
 *     typedef struct { ... } student_t; の形で，このコメントの下に書く．
 */
/* 自分で考える */

/* プロトタイプ宣言 */
void print_student(const student_t *s);
void calc_total(student_t *s);
void add_bonus_by_value(student_t s, int bonus);
void add_bonus_by_pointer(student_t *s, int bonus);

int main(void) {
  student_t students[3] = {
      {"Thomas", {88, 50, 56}, 0},
      {"Peter", {34, 56, 67}, 0},
      {"David", {45, 78, 97}, 0},
  };

  // 合計点を計算して表示する
  for (int i = 0; i < 3; ++i) {
    calc_total(&students[i]);
    print_student(&students[i]);
  }

  // 値渡しとポインタ渡しの違いを確かめる
  printf("--- 値渡しで 10 点を加える ---\n");
  add_bonus_by_value(students[0], 10);
  calc_total(&students[0]);
  print_student(&students[0]);

  printf("--- ポインタ渡しで 10 点を加える ---\n");
  add_bonus_by_pointer(&students[0], 10);
  calc_total(&students[0]);
  print_student(&students[0]);

  return 0;
}

/*
 * (2) 1人分の情報を1行で表示する．s の指す先は読むだけなので const を付けている．
 *     表示例:  Thomas      88  50  56  合計 194
 *     名前は "%-10s"，得点は "%4d" で表示するとよい．
 */
void print_student(const student_t *s) {
  /* 自分で考える: メンバには s->name のように -> でアクセスする */
}

/* (3) 得点の合計を total に入れる */
void calc_total(student_t *s) {
  /* 自分で考える */
}

/* (4) 全科目の得点に bonus を加える (値渡し) */
void add_bonus_by_value(student_t s, int bonus) {
  /* 自分で考える: メンバには s.score[i] のように . でアクセスする */
}

/* (5) 全科目の得点に bonus を加える (ポインタ渡し) */
void add_bonus_by_pointer(student_t *s, int bonus) {
  /* 自分で考える */
}
