#include <stdio.h>

void printStars(int n);        
void down(int n);             
void up(int curr, int target);

void printStars(int n) {
    if (n == 0) return;
    printf("*");
    printStars(n - 1);
}

void down(int n,int temp) {
    if (n == 0) {
        up(2, temp);   
        return;
    }
    printStars(n);
    printf("\n");
    down(n - 1,temp);       
}

void up(int curr, int target) {
    if (curr > target) return;
    printStars(curr);
    printf("\n");
    up(curr + 1, target);
}

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int temp=n;
    down(n,temp);
    return 0;
}

