#include<stdio.h>
int main(){
	int n,even=0,odd=0;
	int i;
	printf("Enter the size of array:");
	scanf("%d",&n);
	int arr[n];
	printf("Enter array elements:");
	for(i=0;i<n;i++){
	scanf("%d",&arr[i]);
	if(arr[i]%2==0)
	even++;
	else
	odd++;
}
	printf("No.of even nums=%d\n",even);
	printf("No. of odd nums=%d",odd);
	return 0;
}
		
