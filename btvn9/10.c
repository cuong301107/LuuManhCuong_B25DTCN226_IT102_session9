#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    int freq[n]; // Mảng lưu tần suất
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        freq[i] = 1; // Khởi tạo tần suất ban đầu
    }
    // Đếm tần suất xuất hiện
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                freq[i]++;
                freq[j] = 0; // Đánh dấu đã xử lý
            }
        }
    }
    // Tìm tần suất lớn nhất
    int maxFreq = 0;
    for (int i = 0; i < n; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
        }
    }
    printf("Cac phan tu xuat hien nhieu nhat (%d lan): ", maxFreq);
    for (int i = 0; i < n; i++) {
        if (freq[i] == maxFreq) {
            printf("%d ", arr[i]);
        }
    }

    printf("\n");
    return 0;
}