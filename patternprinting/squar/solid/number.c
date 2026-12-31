#include<stdio.h>
int main(){

    int row;
    printf("Enter number of row");
    scanf("%d",&row);

    int col;
    printf("Enter number of column");
    scanf("%d",&col);

    for(int i=1 ; i<=row ; i++){
        for(int j=1 ; j<=col ; j++){
            printf("%d",j);
        }
        printf("\n");
    }

    return 0;
}