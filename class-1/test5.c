#include<stdio.h>

int main() {
    int i, j;
    for ( i = 0; i < 5; i++) {
        for(j = 2; j < 9; j++); {
            printf("%d %d\n", i, j);
        }
    }
    return (0);
}


// 0 9
// 1 9
// 2 9
// 3 9
// 4 9