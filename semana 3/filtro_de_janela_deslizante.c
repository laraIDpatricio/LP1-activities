#include <stdio.h>
#define SIZE 12

int main () {
    int a[SIZE] = {30, 90, 110, 200, 50, 40, 60, 120, 190, 195, 180, 145};
    int i;
    int b[SIZE];

    for (i=0; i < SIZE -3; i++) {
        b[i] = (a[i+1] + a[i+2] + a[i+3])/3;
        printf("vetor em que cada posição é a média móvel das 3 leituras adjacentes: %d %d\n", i, b[i]);
        if 
    }
}