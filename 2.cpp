#include<stdio.h>

int main(){
	int n;
	int giaithua=1;
	printf("Nhap vap mot so nguyen N:\n");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		giaithua*=i;
		}
		printf("Ket  qua la :%d ",giaithua);
		return 0;
		}
