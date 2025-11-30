#include<stdio.h>
void reverse(char ar){
	scanf("%c",&ar);
	if(ar!='\n'){
		reverse(ar);
	}
	printf("%c",ar);
}
int main(){
	char ar;
	printf("\nEnter: ");
	reverse(ar);
	return 0;
}
