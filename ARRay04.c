#include <stdio.h>
#define MAX 3

int tonTaiX(int a[][MAX], int m, int n);
int main(){
	int a[MAX][MAX]={{1,2,3},{8,5,2},{9,8,1}};
	int m = 3, n = 3;
	int x = 2;
	int kq;
	kq = mangToanAm(a,m,n);
	if(kq ==1)
	printf("Mang toan so am");
	else
	printf("Mang khong toan so am");
	
	return 0;
}
int mangToanAm(int a[][MAX], int m, int n, int x){
	int i = 0;
	while(i<= m-1)
	{
	int j = 0;
	while(j <= n-1)
	{
		if (a[i][j]>0)
		{
			return 0;
		}
		j++;
	}
	i++;
}
	return 1;
}
