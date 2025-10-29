#include <stdio.h>
int main(){
	float a,b,ketqua;
	char toantu;
	
	printf("Nhap a = ");
	scanf("%f",&a);
	
	printf("Nhap b = ");
	scanf("%f",&b);
	
	printf("Nhap toan tu + - * / : ");
	scanf(" %c",&toantu);
	
	 switch(toantu){
    	case '+':
    		ketqua = a + b;
		    printf("Ket qua la : %.2f",ketqua);
		    break;	
	
		case '-':
			ketqua = a - b;
	    	printf("Ket qua la : %.2f",ketqua);
	    	break;
		 
		case '*':
			ketqua = a * b;
	    	printf("Ket qua la : %.2f",ketqua);
	    	break;
		 
		case '/':
			if(b==0){
			printf("Loi khong the chia cho 0"); 
	    	}else {
			ketqua = a/b; 
			printf("Ket qua la : %.2f",ketqua); 
	    	} 
	    	break; 	
    	default:
    		printf("Loi : Toan tu khong hop le");
    	break; 
	}
return 0; 
} 
