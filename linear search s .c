//w.a.c.p to print perform linear search
#include<stdio.h>
int main(){
	int n,i,key,found=0,arr[n];
	printf("enter the size of the array:");
	scanf("%d",&n);
	printf("enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("enter the key value to search:");
	scanf("%d",&key);
	{
		for(i=0;i<n;i++)
		if(arr[i]==key)
		{
			printf("element found at position %d\n",i+1);
		
		found=1;
		break;
		}
	}
	if (found==0){
		printf("element not found%d\n");
	}
	return 0;	
}
