#include<stdio.h>
#include<math.h>
int main(){
	int n, arr[100];
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&n);
	if(n<=0||n>100){
		printf("So phan tu khong hop le!\n");
		return 0;
	}
	for (int i = 1; i <= n; i++){
		printf("Nhap phan tu thu %d: ",i );
		scanf("%d",&arr[i]);
	}
	printf("Cac so nguyen to trong mang la: ");
	int count = 0;
	for(int i = 0; i < n; i++){
		int num = arr[i];
		int nguyenTo = 1;
		if (num < 2){
			nguyenTo = 0;
		}else{
			for (int j = 2; j <= sqrt(num);j++){
				if(num % j ==0){
					nguyenTo = 0;
					break;
				}
			}
		}
		if (nguyenTo){
			printf("%d  ",num);
			count++;
		}
	}
	if(count == 0)
	printf("Khong co so nao trong mang la so nguyen to!\n");


return 0;
}

