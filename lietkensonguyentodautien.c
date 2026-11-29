#include <stdio.h>

int sang[1500000+5];

int main() {
    int n;
    long long tong = 0;
    scanf("%d", &n);

    for (int i = 2; i <= 1500000; i++) {
        sang[i] = 1;
    }

    for (long long i = 2; i * i <= 1500000; i++) {
        if (sang[i] == 1) {
            for (long long j = i * i; j <= 1500000; j += i) {
                sang[j] = 0;
            }
        }
    }

    for (int i = 2; i <= 1500000; i++) {
        if (sang[i] == 1) {
            printf("%d\n", i);
            tong ++;
            if (tong== n){
                break;
            }
        }
    }

   
    return 0;
}