#include<stdio.h>

int main(){
	int n;
	int result=0;
	printf("Nhap vao so N:");
	scanf("%d",&n);
	
	while(n!=0){
		int i=n%10;
		result=result*10+i;
		n=n/10;
	}
	printf("So dao nguoc la %d",result);
	return 0;
}
	
