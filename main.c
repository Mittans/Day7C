#include "stdio.h"
#include "string.h"
#include "stdlib.h"

int main() {

long get_file_size(const char *filename) {
    FILE *fp = fopen(filename, "rb"); 
    if (fp == NULL) {
        return -1; 
    }

    // Move the file pointer to the end of the file
    if (fseek(fp, 0L, SEEK_END) != 0) {
        fclose(fp);
        return -1;
    }

    // Get the current position (which equals the file size)
    long size = ftell(fp);

    fclose(fp);
    return size;
}
  const char* file = "day7real.txt";

  //Open the file
  //Calculate a width by counting from start of file to first \n
  //Calculate end of file by scanning until nul term
  //Calculate height by div length / width
  int length = 0;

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
int n = 0;

int answer = 0;

int c;                                  // int, NOT char — see below
while ((c = fgetc(day7fp)) != EOF) {
      grid[n] = c;
    n++;
  }
grid[n] = '\0';

  
  printf("%s\n", grid);

  for(int i = 0; i < length; i++){
    if (grid[i] == 'S')
    {
      grid[i+width] = '|';
    }
    if (grid[i] == '^' && grid[i-width] == '|'){
      grid[i+1] = '|';
      grid[i-1] = '|';
      answer++;
    }
    if (grid[i-width] == '|' && grid[i] == '.'){
      grid[i] = '|';
    }
  }

printf("%s\n", grid);
printf("The answer for Part A: %d\n", answer);


  return 0;

}
