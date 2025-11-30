#include<Stdio.h>
#include<string.h>
int check(char st[],int len, int i){
	if (i >= len)
        return 1;

    // If mismatch found
    if (st[i] != st[len])
        return 0;

    // Recursive call
    return check(st, len - 1, i + 1);
}
int main(){
	char st[]="level";
	int length=strlen(st);
	int i=0;
	int ans = check(st,length-1,i);
	if(ans==1)
		printf("\nThe string is plaindrome");
	else
		printf("\nThe string is not plaindrome");
	return 0;
}
