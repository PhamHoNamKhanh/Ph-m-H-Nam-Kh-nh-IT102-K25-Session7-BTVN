#include<stdio.h>

int main(){
	int n;
	int sogoc;
	int sodao=0;
	int chuso;
	printf("Nhap so N:");
	scanf("%d",&n);
	sogoc=n;
	while(n>0){
		chuso=n%10;
		sodao=sodao*10+chuso;
		n=n/10;
	}
	if(sogoc==sodao){
	        printf("%d la so doi xung (palindrome)\n", sogoc);
	}else{
		 printf("%d KHONG phai la so doi xung\n", sogoc);
	 printf("So dao nguoc: %d\n", sodao);
	 
	}
	return 0;
}
