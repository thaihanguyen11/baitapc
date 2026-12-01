#include <stdio.h>
#include <math.h>

int main () {
    int t;
    scanf("%d", &t);
    while (t--){
    long long n;
    scanf ("%lld", &n);
    long long cann = (long long)sqrt(n);
    if (cann*cann == n){
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }
    }
    return 0;
}