#include<stdio.h>
int main(){
	int a [10];
	int i = 0;
	while (i <= 9)
	//nhap mang
	
	{
		printf ("\nNhap gia tri tai vi tri %d: ", i);
		scanf("%d", &a[i]);
		i++;
	}
	//xuat mang
	i = 0;
	while (i <= 9){
		printf("\nGia tri vua nhan la %d:", a[i]);
		i++;
	}

	return 0;
}

