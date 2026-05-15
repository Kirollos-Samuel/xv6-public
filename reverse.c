#include "types.h"
#include "stat.h"
#include "user.h"

#define MAX 512
#define MAX_LINES 100

int main(int argc, char *argv[])
{
  char buf[MAX];
  char *lines[MAX_LINES];
  int n, i, line_count = 0;

  // read input
  n = read(0, buf, MAX);

  if(n <= 0){
    printf(1, "no input\n");
    exit();
  }

  // replace '\n' with '\0' and store line pointers
  lines[line_count++] = buf;

  for(i = 0; i < n; i++){
    if(buf[i] == '\n'){
      buf[i] = '\0';
      if(i + 1 < n){
        lines[line_count++] = &buf[i + 1];
      }
    }
  }

  // print in reverse order
  for(i = line_count - 1; i >= 0; i--){
    printf(1, "%s\n", lines[i]);
  }
	printf(1,"\n");
  exit();
}
