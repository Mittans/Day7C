#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/stat.h>


blahlbahl

long get_file_size(const char *filename) {
    struct stat st;
    if (stat(filename, &st) != 0) {
        return -1;
    }
    return (long)st.st_size;
}
int main(int argc, char *argv[]) {

  const char* file = "day7real.txt";

    if (argc > 1)
    {
    file = argv[1];
    }

  long length = 0;
  length = get_file_size(file);

  if (length <= 0) {
    printf("Filesize was 0 or less, now that don't make a lick of sense.\n");
    return 1;
  } else {
    printf("Filesize was %d bytes\n", length);
  }


  FILE * day7fp = fopen(file, "rb");

  int width = 0;
  char buffer[256];

  if (fgets(buffer, sizeof(buffer), day7fp) != NULL){
    width = strlen(buffer);
    printf("Width was: %d\n", width);
  }
  else {
      fprintf(stderr, "Couldn't get width\n");
    return 1;
  }

rewind(day7fp);
char grid[length+1];
unsigned long long quantumTimelines[length] = {};

int n = 0;

int answer = 0;

int c;
while ((c = fgetc(day7fp)) != EOF) {
      grid[n] = c;
    n++;
  }
grid[n] = '\0';

  
  printf("%s\n", grid);

  for(int i = width; i < length; i++){
    if (grid[i-width] == 'S'){
    
      grid[i] = '|';
      quantumTimelines[i] = 1;
    }
    else if (grid[i] == '^' && grid[i-width] == '|'){
      grid[i+1] = '|';
      grid[i-1] = '|';
      quantumTimelines[i+1] += quantumTimelines[i-width];
      quantumTimelines[i-1] += quantumTimelines[i-width];
      answer++;
    }

    else if (grid[i-width] == '|'){
      grid[i] = '|';
      quantumTimelines[i] += quantumTimelines[i-width];
    }

  }

printf("%s\n", grid);

  for (int i = 0; i < length; i++) {
     if (i % width == 0) { printf("\n");}
    if (quantumTimelines[i] != 0){
    printf("%llu", quantumTimelines[i]);
    }
    else { 
    putchar('.');
    }
  }
  printf("\n");

  unsigned long long answerb = 0;


  for (int i = length-width; i < length; i++) {
    answerb += quantumTimelines[i];
  }

printf("Part A: %d\n", answer);
printf("Part B: %llu\n", answerb);


  return 0;
}
