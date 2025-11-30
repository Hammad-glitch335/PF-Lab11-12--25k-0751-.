#include<stdio.h>
#include<stdio.h>
struct time{
	int hour,minute,second;
};
int main(){
	struct time t1;
	struct time t2;
	printf("\nEnter t1 Hour: ");
	scanf("%d",&t1.hour);
	printf("\nEnter t1 Minute: ");
	scanf("%d",&t1.minute);
	printf("\nEnter t1 second: ");
	scanf("%d",&t1.second);
	printf("\nEnter t Hour: ");
	scanf("%d",&t2.hour);
	printf("\nEnter t2 Minute: ");
	scanf("%d",&t2.minute);
	printf("\nEnter t2 Second: ");
	scanf("%d",&t2.second);
	
	int nhour=t1.hour+t2.hour;
	int nminute=t1.minute+t2.minute;
	int nsecond=t1.second+t2.second;
	
	if(nsecond>=60){
		nminute += nsecond / 60;
		nsecond = nsecond % 60;
	}
	if(nminute>=60){
		nhour += nminute / 60;
		nminute = nminute % 60;
	}
	 printf("\nFinal Time = %02d:%02d:%02d\n", nhour, nminute, nsecond);
	return 0;
}
