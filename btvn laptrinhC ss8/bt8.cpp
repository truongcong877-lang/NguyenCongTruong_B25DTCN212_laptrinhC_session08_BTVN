#include<stdio.h>
#include<math.h>
int main(){
	int rows, cols;
	int i, j;
	printf("Nhap so hang: ");
	scanf("%d",&rows);
	printf("Nhap so cot: ");
	scanf("%d",&cols);
	int arry[rows][cols];
	printf("Nhap cac phan tu cua mang\n");
	for(i = 0;i < rows; i++){
		for(j = 0; j < cols; j++){
			printf("Nhap phan tu o hang %d cot %d: ",i+1,j+1);
			scanf("%d",&arry[i][j]);
		}
	}
	printf("Ma tran\n");
	for(i = 0; i< rows; i++){
		for(j = 0; j < cols; j++){
			printf("%3d",arry[i][j]);
		}
		printf("\n");
	}


return 0;
}

