#include<stdio.h>

int main() {
    int i, j;
    for (i = 1, j = 5; i < 5; i++, j--) {
        printf("%d %d\n", i, j);
    }
    return 0;
}


// 1 5
// 2 4
// 3 3
// 4 2