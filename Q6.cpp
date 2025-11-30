#include<Stdio.h>
void function(int i){
	int a,b;
	if(i==1){
		printf("enter num: ");
		scanf("%d",&a);
		printf("enter num: ");
		scanf("%d",&b);
		printf("\naddition %d",a+b);
	}
	else if(i==2){
		printf("enter num: ");
		scanf("%d",&a);
		printf("enter num: ");
		scanf("%d",&b);
		printf("\naddition %d",a-b);
	}
}
void menu(int i){
	if(i==3){
		return;
	}
	printf("\n1-Add\n2-sub\n3-exit: ");
	scanf("%d",&i);
	function(i);
	menu(i);
}

int main(){
	menu(NULL);
	return 0;
}
