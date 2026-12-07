#include <stdio.h>

int SIZE = 1000;

struct ids {
  int key;
  int value;
};


int main() {
  int id;
  struct ids ids[SIZE];

  for (int i=0; i<SIZE; i++) {
    ids[i].key = i;
    ids[i].value = 0;
  }

  while(1) {
    scanf("%d", &id);

    if (id == 0)
      break;

    ids[id].value++;
  }

  struct ids aux;

  for(int i=0; i<SIZE; i++) {
    for(int j=i+i; j<SIZE; j++) {
      // Part 1
      // if(ids[j].value > ids[i].value) {
      //   aux = ids[i];
      //   ids[i] = ids[j];
      //   ids[j] = aux;
      // }

      // Part 2
      if(ids[j].value < ids[i].value && ids[j].value != 0 || ids[i].value == 0) {
        aux = ids[i];
        ids[i] = ids[j];
        ids[j] = aux; 
      }
    }
  }

  printf("\n%d %d %d\n", ids[2].key, ids[1].key, ids[0].key);
  printf("%d\n", ids[2].key*ids[1].key*ids[0].key);

  return 0;
}
