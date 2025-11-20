#include <stdio.h>

int main() {
    int a[5] = {2, -4, 1, -3, -5};

    printf("Negative elements: ");
    for(int i = 0; i < 5; i++) {
        if(a[i] < 0)
            printf("%d ", a[i]);
    }

    return 0;
}
