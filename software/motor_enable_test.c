#include<stdio.h>

int main(void){
	
	int A,B,F,M;
	
	printf("A B F | M\n");
	printf("---------\n");
	
	for(A = 0; A <= 1; A++){
		
		for(B = 0; B <= 1; B++){
			
			for(F = 0; F <= 1; F++){
				
				 M = A && !B && !F;
				 
				 printf("%d %d %d | %d\n", A, B, F, M);
				 
			}
		}
	}
   
	return 0;
    
}
