#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define FILENAME "inspiration.txt"
#define MAX_LINE_SIZE 1024
#define NUM_QUOTES 1746

int main() {
  FILE *fptr = fopen(FILENAME, "r");

  if (fptr == NULL) {
    perror("File did not open.\n");
    return -1;
  }

  srand(time(NULL));

  int quote_idx = rand() % NUM_QUOTES;

  char quote_str[MAX_LINE_SIZE];

  for (int row = 0; row < quote_idx + 1; row++) {
    fgets(quote_str, MAX_LINE_SIZE, fptr);
  }

  printf("%s", quote_str);

  return 0;
}
