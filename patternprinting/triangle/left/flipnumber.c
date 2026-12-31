// 1234
// 123
// 12
// 1

#include<stdio.h>
int main(){

    int row;
    printf("Enter number of row");
    scanf("%d",&row);

    for(int i=1;i<=row;i++){
        for(int j=1;j<=row+1-i;j++){
            printf("%d ",j);
        }
        printf("\n");
    }

    return 0;
}