/* Exercise 3-1. Our binary search makes two tests inside the loop, when one would suffice (at
the price of more tests outside.) Write a version with only one test inside the loop and
measure the difference in run-time. */

#include <stdio.h>

int binsearch(int x, int v[], int n);

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements in ascending order: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int to_find;
    printf("Enter number to find: ");
    scanf("%d", &to_find);

    int pos = binsearch(to_find, arr, n);

    if (pos != -1)
        printf("%d found at position %d\n", to_find, pos);
    else
        printf("%d not found\n", to_find);

    return 0;
}

int binsearch(int x, int v[], int n) {
    int low, mid, high;
    low = 0;
    high = n - 1;
    while (low < high) {
        mid = (low+high)/2;
        if (x <= v[mid])
            high = mid;
        else 
            low = mid + 1;
    }

    if (v[low] == x) return low;
    else return -1;
}