#include "types.h"
#include "stat.h"
#include "user.h"

#define MAX 512

int
main(void)
{
    char c;
    char line[MAX];
    int index = 0;

    while(read(0, &c, 1) > 0){

        if(c == '\n'){
            
            for(int j = index - 1; j >= 0; j--){
                printf(1, "%c", line[j]);
            }

            printf(1, "\n");
            index = 0;

        } else {

            line[index++] = c;
        }
    }

    exit();
}
