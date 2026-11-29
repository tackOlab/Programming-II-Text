/*
 * report1.c -- 課題1-2〜1-5: 関数とメニュー
 *
 *   課題1-2: main() と menu() を完成させ，メニューが動くようにする
 *   課題1-3: asterisk()   n 個のアスタリスクを表示する
 *   課題1-4: summation()  x から y までの総和を計算する
 *   課題1-5: ranking()    得点ランクごとの人数を数える (発展課題)
 *
 * 「自分で考える」と書かれた部分のうち，main() と menu() の4か所を書き換えるまでは，
 * コンパイルエラーになる．
 */
#include <stdio.h>

// プロトタイプ宣言
int menu(void);
void asterisk(void);
void summation(void);
void ranking(void);

int main(void) {
  int n;  // メニューで選ばれた処理番号
  do {
    switch (/* 自分で考える */) {
      case 1:
        asterisk();
        break;
      case 2:
        summation();
        break;
      case 3:
        ranking();
        break;
      case 4:
        printf("終了\n");
        break;
      default:
        printf("入力エラー\n");
    }
  } while (/* 自分で考える */);
  return 0;
}

// メニューを表示し，キーボードから入力された処理番号を返す
int menu(void) {
  int n;
  printf("-----------MENU-----------\n");
  printf("1. アスタリスクの表示\n");
  printf("2. 整数の和の計算\n");
  printf("3. 得点ランク\n");
  printf("4. 終了\n");
  printf("--------------------------\n");
  printf("処理番号を入力してください => ");
  scanf("/* 自分で考える */", /* 自分で考える */);
  return n;
}

// 課題1-3: n 個のアスタリスクを，20個ごとに改行しながら表示する
void asterisk(void) {
  /* 自分で考える */
}

// 課題1-4: x から y までの総和を，途中経過とともに表示する
void summation(void) {
  /* 自分で考える */
}

// 課題1-5 (発展課題): 得点ランクごとの人数を数えて表示する
void ranking(void) {
  /* 自分で考える */
}
