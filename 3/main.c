#include <stdio.h>

int SIZE = 1000;

int main () {
  char forestMap[SIZE][SIZE];
  int squares = 0;
  int count;

  for (int i=0; i<SIZE; i++) {
    for (int j=0; j<SIZE; j++)
      forestMap[i][j] = '.';
  }

  for (int i=0; i<SIZE; i++) {
    scanf("%s", &forestMap[i]);

    if (forestMap[i][0] == '0')
      break;
  }

  for (int i=0; i<SIZE; i++) {
    if (forestMap[i][0] == '0')
      break;

    for (int j=0; j<SIZE; j++) {
      if (forestMap[i][j] == '\0')
        break;

      if (forestMap[i][j] == '#') {
        count = 0;

        for (int k=j+1; k<SIZE; k++) {
          count++;

          if (forestMap[i][k] == '\0' || i+count >= SIZE) // se fim da linha ou fim da coluna, respectivamente
            break;

          if (forestMap[i][k] == '#') {
            if (forestMap[i+count][k] == '#' && forestMap[i+count][k-count] == '#')
              squares++;
          }
        }
      }
    }
  }

  printf("%d\n", squares);

  return 0;
}