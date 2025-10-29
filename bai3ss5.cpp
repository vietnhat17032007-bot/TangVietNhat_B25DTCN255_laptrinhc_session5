#include <stdio.h>
int main(){
	float dtb;
	printf("nhap vao diem trung binh :");
	scanf("%f",&dtb);
	if(dtb<0 || dtb>10){
		printf("diem khong hop le "); 
	 }else if(dtb>=8){
	 	printf("hoc luc gioi"); 
	 }else if(dtb>=6.5){
	 	printf("hoc luc kha"); 
	 }else if(dtb>=5){
	 	printf("hoc luc trung binh"); 
	 }else if(dtb<5){
	 	printf("hoc luc yeu"); 
	 } 
return 0;	
	 
	 
} 
