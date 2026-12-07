#include <stdio.h>

int SIZE = 1000;

int main() {
  char waypoints[] = "roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv";
  char program[SIZE];
  int sum = 0;
  int current = 0;

  scanf("%s", &program);

  for(int i=0; i<sizeof(program); i++) {
    if(program[i] == '\0') // '\0' indica o final da string lida
      break;

    while(1) {
      current++;

      if (current >= sizeof(waypoints) - 1) // menos 1 para não contar o '\0' no final 
        current = 0;
      
      sum++;

      if (program[i] == waypoints[current])
        break;
    }
  }

  printf("%d\n", sum);

  return 0;
}