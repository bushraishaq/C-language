#include <stdio.h>

int main(){
    printf("Even numbers from 1 to 10:\n");
    for(int i=1; i<=10; i++){
        //if reminder when divided by 2 is 0, then it is an even number
        if(i%2==0){
            printf("%d\n", i);
        }
    }
}