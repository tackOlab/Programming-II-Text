/*
 * report3.c -- 課題3-2〜3-4: 成績表の集計
 *
 * ファイル report3.dat から科目名，学生の名前，得点を読み込み，
 * 学生ごとの合計点と，科目ごとの平均点・標準偏差を求めて表にする．
 *
 * このままでもコンパイルして実行できる．最初は合計点，平均，標準偏差が
 * すべて 0 と表示されるので，(1)〜(6) を書いて正しい値が表示されるようにする．
 */
#include <math.h>  // sqrt() を使うため
#include <stdio.h>
#include <stdlib.h>

#define MAX_STUDENTS 10  // 学生数の上限
#define MAX_SUBJECTS 5   // 科目数の上限
#define NAME_LEN 20      // 名前を入れる配列の大きさ (最大19文字)

// グローバル変数: ファイルから読み込んだデータ (input 関数が値を入れる)
int num_subjects;                               // 科目数
int num_students;                               // 学生数
char subject_name[MAX_SUBJECTS + 1][NAME_LEN];  // 科目名 (最後の1つは "Total")
char student_name[MAX_STUDENTS][NAME_LEN];      // 学生の名前
int score[MAX_STUDENTS][MAX_SUBJECTS];          // score[i][j]: i 番目の学生の j 番目の科目の得点

// プロトタイプ宣言
void input(void);
int get_total(int data[], int n);
double get_average(int data[], int n);
double get_stdev(int data[], int n);
void print_line(void);
void print_table(int total[], double average[], double stdev[]);

int main(void) {
  int total[MAX_STUDENTS] = {0};           // total[i]: i 番目の学生の合計点
  double average[MAX_SUBJECTS + 1] = {0};  // average[j]: j 番目の科目の平均点
  double stdev[MAX_SUBJECTS + 1] = {0};    // stdev[j]: j 番目の科目の標準偏差
  int column[MAX_STUDENTS] = {0};          // 1科目分の得点を取り出しておくための配列

  input();  // ファイルからデータを読み込む

  // (4) 学生ごとの合計点を求めて，total[i] に入れる
  /* 自分で考える: score[i] は「i 番目の学生の得点が並んだ1次元配列」として関数に渡せる */

  // (5) 科目ごとの平均点と標準偏差を求めて，average[j] と stdev[j] に入れる
  /* 自分で考える: j 番目の科目の全員分の得点を column に取り出してから，関数に渡す */

  // (6) 合計点の平均と標準偏差を求めて，average[num_subjects] と stdev[num_subjects] に入れる
  /* 自分で考える */

  print_table(total, average, stdev);  // 結果を表示する

  // print_ranking(total);  // 課題3-4 (発展課題)
  return 0;
}

/*==============================================================*/
/*  統計量を求める関数 (自分で書く)                             */
/*==============================================================*/

// (1) 配列 data の先頭から n 個の要素の合計を返す
int get_total(int data[], int n) {
  /* 自分で考える */
  return 0;
}

// (2) 配列 data の先頭から n 個の要素の平均を返す (課題3-1 で作ったもの)
double get_average(int data[], int n) {
  /* 自分で考える */
  return 0.0;
}

// (3) 配列 data の先頭から n 個の要素の標準偏差を返す
double get_stdev(int data[], int n) {
  /* 自分で考える: 平均は get_average を呼び出して求める */
  return 0.0;
}

/*==============================================================*/
/*  ファイルからの読み込み (作成済み)                           */
/*==============================================================*/
void input(void) {
  FILE *fp = fopen("report3.dat", "r");
  if (fp == NULL) {
    printf("report3.dat を開けません\n");
    exit(EXIT_FAILURE);
  }

  fscanf(fp, "%d", &num_subjects);  // 1行目: 科目数
  if (num_subjects < 1 || num_subjects > MAX_SUBJECTS) {
    printf("科目数が正しくありません\n");
    exit(EXIT_FAILURE);
  }
  for (int j = 0; j <= num_subjects; j++) {  // 2行目: 科目名 (最後に "Total" が付いている)
    fscanf(fp, "%19s", subject_name[j]);
  }

  // 3行目以降: 学生の名前と，科目数分の得点．名前を読み込めなくなったら終わり
  num_students = 0;
  while (num_students < MAX_STUDENTS && fscanf(fp, "%19s", student_name[num_students]) == 1) {
    for (int j = 0; j < num_subjects; j++) {
      fscanf(fp, "%d", &score[num_students][j]);
    }
    num_students++;
  }
  fclose(fp);

  printf("科目数 = %d\n", num_subjects);
  printf("学生数 = %d\n", num_students);
}

/*==============================================================*/
/*  結果の表示 (作成済み)                                       */
/*==============================================================*/
void print_line(void) {
  for (int k = 0; k < 10 + 8 * (num_subjects + 1); k++) {
    printf("-");
  }
  printf("\n");
}

/*
 * 成績表を表示する．
 *   total   : 学生ごとの合計点 (num_students 個)
 *   average : 科目ごとの平均点 (num_subjects 個) と，合計点の平均 (最後の1個)
 *   stdev   : 科目ごとの標準偏差 (num_subjects 個) と，合計点の標準偏差 (最後の1個)
 */
void print_table(int total[], double average[], double stdev[]) {
  print_line();
  printf("%-10s", "Name");
  for (int j = 0; j <= num_subjects; j++) {
    printf("%8s", subject_name[j]);
  }
  printf("\n");
  for (int i = 0; i < num_students; i++) {
    printf("%-10s", student_name[i]);
    for (int j = 0; j < num_subjects; j++) {
      printf("%8d", score[i][j]);
    }
    printf("%8d\n", total[i]);
  }
  print_line();
  printf("平均      ");
  for (int j = 0; j <= num_subjects; j++) {
    printf("%8.1f", average[j]);
  }
  printf("\n");
  printf("標準偏差  ");
  for (int j = 0; j <= num_subjects; j++) {
    printf("%8.1f", stdev[j]);
  }
  printf("\n");
}
