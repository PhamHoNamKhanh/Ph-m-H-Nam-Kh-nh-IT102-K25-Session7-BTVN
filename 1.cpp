#include<stdio.h>

int main(){
	int n,sochan=0,sole=0;
	printf("Nhap vao mot so N:");
	scanf("%d",&n);
	
	if(n<1){
		printf("Xin nhap lai");
		}
		
	for(int i=1;i<=n;i++){
		int temp=i;
	while(temp>0){
		int so=temp%10;
		if(so%2==0){
			sochan++;
		}else{
			sole++;
		}
		temp=temp/10;
	}
}
	printf("co %d so chan \n",sochan);
	printf("co %d so le\n",sole);
	return 0;
}
