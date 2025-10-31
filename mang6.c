#include <stdio.h>
int main(){
	int a[5] = {2, 4, 5, 7, 8};
	int i;
	
	for(i = 0; i < 5; i++){
		if(a[i] % 2 == 0){
			a[i] += 3;
		}else{
			a[i] += 2;
		}
		printf(" %d ", a[i]);
	}
	
	return 0;
}
