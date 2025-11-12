#include <stdio.h>

int binarySearch(int a[], int n, int x) {
    int left = 0;
    int right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x) {
            return mid;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int n, x;
    printf("Nhap so phan tu cua mang (da duoc sap xep tang dan): ");
    scanf("%d", &n);

    int a[n];
    nhapMang(a, n);

    printf("Mang da nhap: ");
    inMang(a, n);

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int kq = binarySearch(a, n, x);

    if (kq != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d\n", x, kq);
    else
        printf("Khong tim thay phan tu %d trong mang\n", x);

    return 0;
}

