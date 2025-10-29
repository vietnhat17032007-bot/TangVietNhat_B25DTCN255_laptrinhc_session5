#include <stdio.h> 
int main(){
	float tuoi,giave; 
	printf("nhap so tuoi cua hanh khach :");
	scanf("%f",&tuoi);
	if(tuoi<6){
		giave = 20.000 * 0; 
		printf("mien phi "); 
	}else if(tuoi>=6 &&tuoi<=18){
		giave = 20.000 * 0.5;
		printf("gia ve la : %.2f ",giave); 
	}else if(tuoi>=19 &&tuoi<=60){
		giave = 20.000 * 0,1;
		printf("gia ve la : %.2f ",giave); 
	}else if(tuoi>60){
		giave = 20.000 * 0.7;
		printf("gia ve la : %.2f",giave); 
	} 
return 0;	
	 
} 
