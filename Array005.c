#include <stdio.h>
#define MAX 3

int laSoNguyenTo(int x);
int mangSoNguyenTo(int a[][MAX], int m, int n);

int main() {
    int a[MAX][MAX] = {{-1, 2, -3}, {-8, 5, 2}, {-9, 8, -1}};
    int m = 3, n = 3;
    int kq;
    kq = mangSoNguyenTo(a, m, n);
    if (kq == 1)
        printf("Mang toan so nguyen to");
    else
        printf("Mang khong phai toan so nguyen to");
    return 0;
}

int laSoNguyenTo(int x) {
    if (x < 2)
        return 0;
    int i = 2;
    while (i <= x / 2) {
        if (x % i == 0)
            return 0;
        i++;
    }
    return 1;
}

int mangSoNguyenTo(int a[][MAX], int m, int n) {
    int i = 0;
    while (i <= m - 1) { 
        int j = 0;
        while (j <= n - 1) { 
            if (laSoNguyenTo(a[i][j]) == 0) {
                return 0;
            }
            j++;
        }
        i++;
    }
    return 1;
}
