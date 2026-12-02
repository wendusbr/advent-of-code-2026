#include <stdio.h>

int SIZE = 1000;

int main() {
  int id;
  int ids[SIZE];

  // [key, value]
  int first[2];
  int second[2];
  int third[2];

  first[0] = 0;
  first[1] = 0;
  second[0] = 0;
  second[1] = 0;
  third[0] = 0;
  third[1] = 0;

  for(int i=0; i<SIZE; i++)
    ids[i] = 0;

  while(1) {
    scanf("%d", &id);

    if (id == 0) break;

    ids[id]++;

      if(first[1] < ids[id]) {
        if (first[0] != id) {
          third[0] = second[0];
          third[1] = second[1];

          second[0] = first[0];
          second[1] = first[1];
        }

        first[0] = id;
        first[1] = ids[id];
      }
      else if(second[1] < ids[id]) {
        if (second[0] != id) {
          third[0] = second[0];
          third[1] = second[1];
        }

        second[0] = id;
        second[1] = ids[id];
      }
      else if(third[1] < ids[id]) {
        third[0] = id;
        third[1] = ids[id];
      }
  }

  printf("\n%d %d %d\n", third[0], second[0], first[0]);
  printf("%d\n", third[0]*second[0]*first[0]);

  return 0;
}
