#include <stdio.h>
#include <math.h>

int main (){
    
    int n;
    scanf("%d",&n);
    int tong;
    for ( int i = 2 ; i < n ; i++){
        tong = 0;
        for ( int j = 2 ; j <= i ; j++){
         
            if ( i % j == 0) {
                tong++;
            }
            
        }
        if (tong == 1 ){
                printf("%d\n",i);
            }
    }
    return 0;
}