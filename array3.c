#include <stdio.h>

// Khai bao ham
void nhap(int a[], int n);
void xuat(int a[], int n);

int main()
{
    int a[10];
    nhap(a, 10);
    xuat(a, 10);
    return 0;
}
void nhap(int a[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}
void xuat(int a[], int n)
{
    int i;
    printf("\nCac phan tu trong mang la: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}
	int tongmang (int a[], int n){
		int tong;
		int tongmang = 0, i =0;
		while(i<n){
			tong + a[i];
			i++;
		}
		return tong;
	}
