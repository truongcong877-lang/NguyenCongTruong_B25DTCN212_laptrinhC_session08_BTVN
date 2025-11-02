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
	printf("Nhap cac phan tu trong mang:\n");
	for(i = 0; i < rows; i++){
		for(j = 0; j < cols; j++){
			printf("Nhap phan tu o hang %d cot %d: \n",i+1,j+1);
			scanf("%d",&arry[i][j]);
		}
	}
	printf("Ma tran\n");
    for(i = 0; i < rows; i++){
    	for(j = 0; j < cols; j++){
    		printf("%3d",arry[i][j]);
		}
		printf("\n");
	}
	printf("Cac phan tu nam tren duong bien la: \n");
	for(i = 0; i < rows; i++){
		for(j = 0; j < cols; j++){
			if(i ==0 || j == 0 || i == rows - 1 || j == cols - 1){
				printf("%3d",arry[i][j]);
			}else{
				printf("   ");
			}
		}
		printf("\n");
	}
	


return 0;
}

