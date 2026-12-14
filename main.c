#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int m;
	int n;
	int a[80][90];
	
	printf("Nhap m vao day: ");
	scanf("%d", &m);
	
	printf("Nhap n vao day: ");
	scanf("%d", &n);
	
	// Nhap gia tri vao day
	int i,j;

	i = 0;
	do
	{
		j = 0;
		do
		{
			printf("Nhap a[%d][%d]: ", i,j);
			scanf("%d", &a[i][j]);
			j++;
		}
		while(j < n);
		i++;
	}
	while(i < m);
	
	i = 0;
	do
	{
		j = 0;
		do
		{
			printf("Xuay vi tri phan tu a[%d][%d]:  \n", i,j);
			j++;
		}
		while(j < n);
		i++;
	}
	while(i < m);
	
	
	// xuat vi tri ra 
	
	return 0;
}

