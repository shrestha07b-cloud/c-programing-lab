//w.a.c.p. to access 2d matrix.
#include<stdio.h>
int main(){
	int r,c,i,j;
	int a[10][10];
	printf("enter row and column:");
	scanf("%d%d",&r,&c);
	printf("enter element of matrix:\n");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("matrix will be:\n");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			printf("%d",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
