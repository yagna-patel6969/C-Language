//You are given an integer array nums. The unique elements of an array are the elements that appear exactly once in the array.Return the sum of all the unique elements of nums

#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, 2};
    int n = sizeof(a) / sizeof(a[0]);

    int sum = 0;

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }

        if (count == 1) {
            sum += a[i];
        }
    }

    printf("Sum = %d", sum);

    return 0;
}
