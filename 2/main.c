#include <stdio.h>

int SIZE = 1000;

struct Map {
  char key;
  int value;
};

int getValueByKey(struct Map map[], char key, int size) {
  for(int i=0; i<size; i++) {
    if (key == map[i].key)
      return map[i].value;
  }

  return -1;
}


int main() {
  char waypoints[] = "roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv";
  char program[SIZE];
  int sum = 0;
  int current = 0;

  scanf("%s", &program);

  // Part 2
  struct Map map[6] = {{'r', 6}, {'v', 5}, {'b', 4}, {'g', 3}, {'y', 2}, {'o', 1}};
  char aux;

  for(int i=0; i<sizeof(program); i++) {
    if (program[i] == '\0') 
      break;

    for(int j=i+1; j<sizeof(program); j++) {
      if (program[j] == '\0')
        break;

      if (getValueByKey(map, program[j], 6) > getValueByKey(map, program[i], 6)) {
        aux = program[i];
        program[i] = program[j];
        program[j] = aux;
      }
    }
  }

  printf("%s\n", program);

  // Part 1
  for(int i=0; i<sizeof(program); i++) {
    if (program[i] == '\0') // '\0' indica o final da string lida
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