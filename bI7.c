#include <stdio.h>

int main() {
    int n;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; 

    for(int i= 0; i < n; i++) {
        printf("Nhap phan tu thu %d (so le): ", i +1);
        scanf("%d", &arr[i]);
        
        while(arr[i] % 2 == 0) {
            printf("Phan tu phai la so le! Nhap lai phan tu thu %d: ", i + 1);
            scanf("%d", &arr[i]);
        }
    }

    printf("Mang vua nhap la: [");
    for(int i= 0; i < n; i++) {
        printf("%d", arr[i]);
        if(i < n - 1) printf(",");
    }
    printf("]\n");

    return 0;
}

