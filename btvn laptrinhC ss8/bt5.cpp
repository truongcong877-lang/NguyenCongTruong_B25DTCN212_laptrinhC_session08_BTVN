#include<stdio.h>
#include<math.h>
int main(){
	int n, arr[100];
	int max, min;
	printf("Nhap so phan tu: \n");
	scanf("%d",&n);
	if(n<0||n>100){
		printf("So phan tu khong hop le!");
		return 0;
	}
	for(int i=0;i<n;i++){
		printf("Nhap phan tu thu %d: ",i+1);
		scanf("%d",&arr[i]);
	}
	max = arr[0];
	min = arr[0];
	for (int i= 1; i<n;i++){
		if (arr[i]>max)
		max = arr[i];
		if(arr[i]<min)
		min = arr[i];
	}
	printf("Phan tu lon nhat trong mang: %d\n",max);
	printf("Phan tu nho nhat trong mang: %d\n",min);
	


return 0;
}

