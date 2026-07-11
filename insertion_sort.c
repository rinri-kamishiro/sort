#include "common.h"

void insertion_sort(int values[]){
  int i, j;
  int key;

  for(i=0; i < ARRAY_SIZE; i++){
    key = values[i];
    j = i-1;

    // 右シフト
    while(j >= 0 && values[j] > key){
      values[j+1] = values[j];
      j--;
    }

    // keyを挿入
    values[j+1] = key;
  }
}
