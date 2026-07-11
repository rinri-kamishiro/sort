#include "common.h"

void select_sort(int values[]){
  int min_index;
  int i, j;
  int temp;

  for(i=0; i<ARRAY_SIZE-1; i++){
    for( j=i+1; j<ARRAY_SIZE; j++ ){
      if(values[i] < values[min_index]){
        min_index = j;
      }
    }

    if(min_index != i){
      temp = values[i];
      values[i] = values[min_index];
      values[min_index] = temp;
    }
  }
}
