#include<stdio.h>
#include <stdlib.h>
void guessnumber(int n,int r){
	printf("\nEnter ");
	scanf("%d",&n);
	if(n<r){
		printf("\nhigher");
	}
	else if(n>r){
		printf("\nlower");
	}
	else{
		printf("\nyou founf it");
		return;
	}
	guessnumber(n,r);
}
int main(){
	int r= rand() % 50 + 1;
	guessnumber(NULL,r);
	return 0;
}
