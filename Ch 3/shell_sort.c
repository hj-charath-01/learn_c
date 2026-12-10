#include<stdio.h>

void shell_sort(int v[], int n);

int main() {
    int n = 10;
    int v[10] = {
        417, 862,  93, 275, 640, 158, 731, 504,  29, 986
       //0,    1,    2,   3,  4,  5,   6,   7,    8,   9
    };

    shell_sort(v, n);
    return 0;
}

void shell_sort(int v[], int n) {
    int gap, i, j, temp;

    for (gap = n / 2; gap > 0; gap /= 2) {
        printf("Outer Loop: gap = {%d} element = {%d}\n", gap, v[gap]);
        for (int i = gap; i < n; i++) {
            printf("\tMiddle Loop: i = {%d}, element = {%d}\n", i, v[i]);
            for (j = i - gap; j >= 0 && v[j] > v[j + gap]; j-= gap) {
                printf("\t\tSwitch {%d} at pos j = {%d} with {%d} at pos j + gap = {%d}\n", v[j], j, v[j + gap], j + gap);
                printf("\t\tNext {%d} at pos j = {%d}\n", v[j - gap], j - gap);
                temp = v[j];
                v[j] = v[j + gap];
                v[j + gap] = temp;
            }
        }
    }
}