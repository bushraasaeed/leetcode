#include<stdio.h>
int main(){
	int n;
	printf("enter the size of matrix: ");
	scanf("%d",&n);
	int arr[n][n];
	printf("ENTER THE VALUES: \n");
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			printf("enter value %dx%d: ",i+1,j+1);
			scanf("%d",&arr[i][j]);
		}
	}
		printf("ORIGNAL MATRIX: \n");
		for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			printf("%d ",arr[i][j]);	
		}
		printf("\n");
	}
	int temp;
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
		temp=arr[i][j];
		arr[i][j]=arr[j][i];
		arr[j][i]=temp;
		}
	}

	for(int i=0;i<n;i++){
		for(int j=0;j<n/2;j++){
		temp=arr[i][j];
		arr[i][j]=arr[i][n-1-j];
		arr[i][n-1-j]=temp;
		}
	}
	printf("ROTATED MATRIX: \n");
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			printf("%d ",arr[i][j]);	
		}
		printf("\n");
	}
	
	return 0;
}