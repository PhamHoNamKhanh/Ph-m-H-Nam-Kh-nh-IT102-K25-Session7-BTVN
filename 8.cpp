#include<stdio.h>

int main(){
	int a,b;
	printf("Nhap vao so a:");
	scanf("%d",&a);
	printf("Nhap vao so b:");
	scanf("%d",&b);
	int count =0;
	int temp =a;
		while(temp!=0){
		int so=temp%10;
		if(so==b){
			count++;
		}
		temp=temp/10;
	}
	printf("co %d trong so %d",count,a);
	return 0;
}
