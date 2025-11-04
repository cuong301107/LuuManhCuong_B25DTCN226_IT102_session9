#include <stdio.h>

// check snt
bool laSoNguyenTo(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    int tong = 0;
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        if (laSoNguyenTo(arr[i])) {
            tong += arr[i];
        }
    }
    printf("Tong cac so nguyen to trong mang la: %d\n", tong);
    return 0;
}