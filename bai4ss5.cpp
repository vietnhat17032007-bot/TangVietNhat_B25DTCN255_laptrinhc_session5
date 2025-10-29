#include <stdio.h>
int main(){
	float mucthunhap ,thuephaidong;
	printf("muc thu nhap mot thang(trieu dong) : ");
	scanf("%f", &mucthunhap);
	if(mucthunhap<=5){
		thuephaidong = mucthunhap * 0.05;
		printf("thue phai dong la %.2f",thuephaidong); 
	}else if(mucthunhap>5 && mucthunhap<=10){
		thuephaidong = mucthunhap * 0.1; 
		printf("thue phai dong la %.2f",thuephaidong); 
	}else if(mucthunhap>10){
		thuephaidong = mucthunhap * 0.15;
		printf("thue phai dong la %.2f",thuephaidong); 
	} 
return 0;	
} 
