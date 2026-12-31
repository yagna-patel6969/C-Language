// 1
// 13
// 135
// 1357

#include<stdio.h>
int main(){

    int row;
    printf("Enter number of row");
    scanf("%d",&row);

    for(int i=1;i<=row;i++){
        int a=1;
        // for(int j=1 ; j<=2*row-1 ; j+=2){
        for(int j=1 ; j<=i ; j++){
            printf("%d ",a);
            a+=2;
        }
        printf("\n");
    }

    return 0;
}