#include<stdio.h>
#include<math.h>
int main(){
	int n;
	int result=0,digits=0;
	printf("Nhap vao so N:");
	scanf("%d",&n);
	int original = n;
	int temp=n;
	while(temp!=0){
		digits++;
		temp=temp/10;
	}
	
	while (temp!=0){
		int remainder = temp%10;
		result =result+ pow(remainder,digits);
		temp= temp/10;
	}
	if(result== original){
		printf("So %d la so Armstrong",original);
	}else{
		printf("So %d khong la so Armstrong",original);
	}
	return 0;
}
