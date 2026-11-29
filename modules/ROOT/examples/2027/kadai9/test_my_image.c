/*
 * test_my_image.c -- 課題9-3: my_image.c の関数のテスト
 *
 * main.c の代わりに，このファイルと my_image.c を組み合わせてビルドする．
 * このファイルをエディタで開いた状態で F5 を押す．
 *
 * 「自分で考える」と書かれた4か所を書くこと．
 */
#include <assert.h>
#include <stdio.h>

#include "my_image.h"  // 自分で作るヘッダーファイル

#include "libprog2.h"  // ライブラリ版の関数と比べるため

/*--------------------------------------------------------------------*/
/*  テストのための補助関数                                            */
/*  このファイルの中だけで使うので，static を付けている               */
/*--------------------------------------------------------------------*/

/*
 * 幅 width，高さ height のテスト用の画像を作って返す．
 * 画素値は，場所ごとに違う値にしてある．
 * 使い終わったら image_destroy() で解放すること．
 */
static image_t make_test_image(int width, int height) {
  image_t img = image_create(width, height, 255);
  for (int i = 0; i < width * height; ++i) {
    unsigned int n = (unsigned int)i;
    img.data[i] = (unsigned char)((n * n * 7u + 11u) % 256u);
  }
  return img;
}

/*
 * 2つの画像が同じなら 1，違っていれば 0 を返す．
 * 「同じ」とは，幅，高さ，最大値と，全ての画素値が等しいことである．
 */
static int same_image(const image_t *a, const image_t *b) {
  /* 自分で考える */
  return 0;
}

/*--------------------------------------------------------------------*/
/*  テスト                                                            */
/*--------------------------------------------------------------------*/

/*
 * テスト1: 1 x 1 の画像の拡大
 * 1 x 1 の画像を my_image_enlarge で拡大した結果が，
 * ライブラリの image_enlarge の結果と同じであること．
 */
static void test_one_pixel(void) {
  assert(0); /* 自分で考える (この行を消して，テストを書く) */
}

/*
 * テスト2: 大きさが奇数の画像の縮小
 * 幅 5，高さ 3 の画像を my_image_shrink で縮小した結果が，
 * ライブラリの image_shrink の結果と同じであること．
 */
static void test_odd_size(void) {
  assert(0); /* 自分で考える (この行を消して，テストを書く) */
}

/*
 * テスト3: 読み書きの往復
 * 画像を my_write_pgm でファイルに書き出し，それを my_read_pgm で読み戻すと，
 * 幅，高さ，最大値と，全ての画素値が，書き出す前と同じであること．
 */
static void test_round_trip(void) {
  assert(0); /* 自分で考える (この行を消して，テストを書く) */
}

int main(void) {
  test_one_pixel();
  printf("テスト1 (1 x 1 の画像の拡大): 合格\n");
  test_odd_size();
  printf("テスト2 (大きさが奇数の画像の縮小): 合格\n");
  test_round_trip();
  printf("テスト3 (読み書きの往復): 合格\n");
  printf("全てのテストに合格しました\n");

  memory_report();  // テストの中で確保した領域の解放忘れがないかを確かめる
  return 0;
}
