#include <stdio.h>



int main() {
    int t;
    scanf ("%d", &t);
    while (t--){

        int n;
        scanf("%d", &n);
        int sang[1005];
        int a[105];
    for (int j = 0; j < n ; j++){
        scanf("%d", &a[j]);
        
    }

    for (int i = 2; i <= 1005; i++) {
        sang[i] = 1;
    }

    for (long long i = 2; i * i <= 1005; i++) {
        if (sang[i] == 1) {
            for (long long j = i * i; j <= 1005; j += i) {
                sang[j] = 0;
            }
        }
    }

    for (int j = 0; j <= n-1; j++) {
        if (sang[a[j]] == 1) {
            printf("%d ", a[j]);
           
        }
    }
    printf("\n");

}
    return 0;
}