 //w.a.c.p. to read multiple posative and negative element into an array and separate the negative element without using any shorting method//
 
 #include<stdio.h>
 int main(){
 	int n,i;
 	printf("enter the size of the array");
 	scanf("%d",&n);
 	int a[n];
 	printf("enter the array elements");
 	for(i=0;i<n;i++){
 		scanf("%d",&a[i]);
	}
	printf("positive elements:");
	for(i=0;i<n;i++){
		if(a[i]>0){
	 		printf("%d\t",a[i]);
		}
	}
	printf("negative elements:");
	for(i=0;i<n;i++){
		if(a[i]<0){
	 		printf("%d\t",a[i]);
		}
	}
	return 0;
 }
