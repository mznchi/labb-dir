//SIBALA, MHARK SYMON A. DIT 1-2
#include <stdio.h>

int main(void) {
    int count = 1;
    int even = 2;
    int count_do = 1;

    while (count <= 10) {
        printf("%d\n", count);
        count++;
    }

    for (even = 2; even <= 20; even += 2) {
        printf("%d\n", even);
    }

    do {
        printf("%d\n", count_do);
        count_do++;
    } while (count_do <= 5);

    return 0;
}