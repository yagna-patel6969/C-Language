//Compress a string. input-->"aaabbc"output-->"a3b2c1"
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "aaabbc"; 

    int lenth = strlen(str);

    for (int i = 0; i < lenth;)
    {
        char sample=str[i];
        int count =0;

        while (str[i]==sample && i<lenth) //i<lenth is  important bec So the program doesn’t read outside the string.
        {
            count++;
            i++;
        }
        printf("%c%d", sample, count);
    }
    
    return 0;
}
