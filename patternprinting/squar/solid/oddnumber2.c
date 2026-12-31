// 135
// 135
// 135

#include<stdio.h>
int main(){

    int row;
    printf("Enter number of row");
    scanf("%d",&row);


    for(int i=1;i<=row;i++){
        int a=1;
        for(int j=1 ; j<= row; j++){
            printf("%d ",a);
            a+=2;
        }
        printf("\n");
    }

    return 0;
}