#include<stdio.h>
#include<Stdlib.h>
#include<time.h>
void play(int n,int upoint,int cpoint){
	if(n==0){
		return ;
	}
	srand(time(0));
    char choices[] = {'r', 'p', 's'};
    int index = rand() % 3;
    char comp = choices[index];
    char user;
    printf("\nEnter your option: ");
    scanf(" %c",&user);
    if(comp=='r'){
    	if(user=='p'){
    		upoint++;
		}
		if(user=='s'){
			cpoint++;
		}
	}
	if(comp=='p'){
    	if(user=='s'){
    		upoint++;
		}
		if(user=='r'){
			cpoint++;
		}
	}
	if(comp=='s'){
    	if(user=='r'){
    		upoint++;
		}
		if(user=='p'){
			cpoint++;
		}
	}
	printf("\nComputer chose %c",comp);
	printf("\nComputer: %d",cpoint);
	printf("\nUser: %d",upoint);
	play(n-1,upoint,cpoint);
	return ;
}
int main(){
	int n;
	printf("\nEnter rounds: ");
	scanf("%d",&n);
	int upoint=0,cpoint=0;
	play(n,upoint,cpoint);
	return 0;
}
