#include <stdio.h>

int main (){
    int n;
    scanf("%d", &n);
    int sang[1000001];
    for ( int i = 0; i <= 1000000; i++){
        sang[i] = 1;
    }
    sang[0] = 0;
    sang[1] = 0;
    for ( int i = 2; i * i < n; i++){
        if ( sang[i] == 1){
            for ( int j = i * i; j < n; j += i){
                sang[j] = 0;
            }
        }
    }
    for ( int i = 2; i < n; i++){
        if ( sang[i] == 1){
            printf("%d\n", i);
        }
    }
    return 0;
}