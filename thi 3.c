#include <stdio.h>
#include <math.h>

int main (){
    int n;
    scanf ("%d", &n);
    long long tong = 0;
    long long luythua = 1;
    for ( int i = 1 ; i <= n ; i++){
        luythua *= i;
        tong += luythua;
    }
    printf("%lld", tong);
    return 0;
}