// 1 3 5 7 
// 9 11 13 15 
// 17 19 21 23 
// 25 27 29 31 


#include<stdio.h>
int main(){

    int row;
    printf("Enter number of row");
    scanf("%d",&row);

        int a=1;

    for(int i=1;i<=row;i++){
        for(int j=1 ; j<= row; j++){
            printf("%d ",a);
            a+=2;
        }
        printf("\n");
    }

    return 0;
}