#include <stdio.h>
#include <math.h>

int snt (int x){
    if (x<2) return 0;
    for (int i = 2; i <= sqrt(x); i++) {
        if (x%i == 0 ) return 0;
    }
    return 1;
}

int kiemtrachiahetcho5(int x){
    int tong = 0;
    while ( x > 0 ) {
        tong += x%10;
        x /= 10;
    }
    return tong % 5 ==0;
}

int main(){
    int n;
    scanf("%d", &n);

    int dem = 0;
    for (int i = 2; i < n ; i++) {
        if (snt(i) && kiemtrachiahetcho5(i)) {
            printf("%d ", i);
            dem++;
        }
    }
    printf("\n%d", dem);
    return 0;
}