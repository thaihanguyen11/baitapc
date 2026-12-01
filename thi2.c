#include <stdio.h>
#include <math.h>

int main () {
    long long a,b;
    scanf("%lld %lld", &a, &b);
    long long tong = 0;
    if (a >=b) {
        for ( int i = b ; i <= a ; i++)
        tong += i;
    }
    if (b>=a) {
        for ( int j = a; j <= b; j++)
        tong += j;
    }
    printf("%lld", tong);
    return 0;
}