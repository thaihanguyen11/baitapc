#include <stdio.h>
#include <stdlib.h>

int main () {
    int n;
    scanf("%d", &n);

    int kichthuoc = 2 * n-1;
    for ( int i = 1 ; i <= kichthuoc; i++) {
        for ( int j = 1; j <= kichthuoc; j++) {
            int x = abs ( i - n );
            int y = abs ( j - n );
            int soin = (x > y ? x : y) + 1;
            printf("%d", soin);
        }
        printf("\n");
    }
    return 0;
}