#include <stdio.h>
#include "common.h"
/* ランダムな値を引数分返す */
void show_values(int values[]){

  // 乱数を配列に入れる
  for (int i=0; i<ARRAY_SIZE; i++){
    printf("%d", values[i]);
    printf(",");
  }
  printf("\n");
}
