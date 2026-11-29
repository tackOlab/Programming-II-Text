/*
 * report9-1.c -- 課題9-1 (型の練習): 1つのファイルを3つのファイルに分ける
 *
 * このプログラムは，このままでもビルドして実行できる．
 * 日付を扱う関数を mydate.h (宣言) と mydate.c (定義) に移し，
 * このファイルには main 関数だけを残すこと．
 */
#include <stdio.h>

/* プロトタイプ宣言 */
int days_in_month(int year, int month);
int day_of_year(int year, int month, int day);
int is_leap_year(int year);

int main(void) {
  printf("2027年2月は%d日まである\n", days_in_month(2027, 2));
  printf("2028年2月は%d日まである\n", days_in_month(2028, 2));
  printf("2027年4月13日は，年の初めから%d日目\n", day_of_year(2027, 4, 13));
  printf("2027年7月13日は，年の初めから%d日目\n", day_of_year(2027, 7, 13));
  return 0;
}

// year 年 month 月の日数を返す
int days_in_month(int year, int month) {
  int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  if (month == 2 && is_leap_year(year)) {
    return 29;
  }
  return days[month - 1];
}

// year 年 month 月 day 日が，その年の1月1日から数えて何日目かを返す
int day_of_year(int year, int month, int day) {
  int count = day;
  for (int m = 1; m < month; ++m) {
    count += days_in_month(year, m);
  }
  return count;
}

// year 年がうるう年なら 1，そうでなければ 0 を返す
// (上の2つの関数の中だけで使う補助関数)
int is_leap_year(int year) {
  return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
}
