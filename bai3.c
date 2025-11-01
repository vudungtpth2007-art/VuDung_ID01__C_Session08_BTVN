#include <stdio.h>

int main() {
    int arr[5] = {1, 3, 5, 7, 9}; 
    int i, haveEvenNumber  = 0;

    printf("Cac phan tu chan trong mang la:");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) { 
            printf("%d ", arr[i]);
            haveEvenNumber = 1;
        }
    }

    if (haveEvenNumber  == 0) {
        printf("Mang khong chua so chan");
    }

    return 0;
}


