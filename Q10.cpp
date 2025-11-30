#include <stdio.h>
#include <stdlib.h>

struct publication{
    char pubname[30];
    int year;
};

struct availability{
    int copiesavil;
    int tcopy;
};

struct book{
    int id;
    char title[50];
    char author[50];
    struct publication pubinfo;    
    struct availability ainfo;
};

void inputbook(int n, struct book *b){
    for(int i = 0; i < n; i++){

        printf("\nEnter ID: ");
        scanf("%d", &b[i].id);

        printf("Enter title: ");
        scanf(" %[^\n]", b[i].title);

        printf("Enter author: ");
        scanf(" %[^\n]", b[i].author);

        printf("Enter publisher Name: ");
        scanf(" %[^\n]", b[i].pubinfo.pubname);

        printf("Enter published year: ");
        scanf("%d", &b[i].pubinfo.year);

        printf("Enter available copies: ");
        scanf("%d", &b[i].ainfo.copiesavil);

        printf("Enter total copies: ");
        scanf("%d", &b[i].ainfo.tcopy);
    }
}
void displaybook(int n, struct book *b){
	int i;
    for(i = 0; i < n; i++) {
        printf("\n--- Book %d ---\n", i+1);
        printf("ID: %d\n", b[i].id);
        printf("Title: %s\n", b[i].title);
        printf("Author: %s\n", b[i].author);
        printf("Publisher: %s\n", b[i].pubinfo.pubname);
        printf("Published Year: %d\n", b[i].pubinfo.year);
        printf("Available Copies: %d\n", b[i].ainfo.copiesavil);
        printf("Total Copies: %d\n\n", b[i].ainfo.tcopy);
    }
}
void updatecopies_by_id(struct book *b, int n, int id, int ncopies){
    for(int i = 0; i < n; i++){
        if(b[i].id == id){
            b[i].ainfo.copiesavil = ncopies;
            printf("\nUpdated copies successfully\n");
            return;
        }
    }
    printf("\nBook not found\n");
}

void findbook(struct book *b, int id, int n){
    int i, found = 0;
    for(i = 0; i < n; i++){
        if(b[i].id == id){
            found = 1;
            printf("\n--- Book Found ---\n");
            printf("ID: %d\n", b[i].id);
            printf("Title: %s\n", b[i].title);
            printf("Author: %s\n", b[i].author);
            printf("Publisher: %s\n", b[i].pubinfo.pubname);
            printf("Published Year: %d\n", b[i].pubinfo.year);
            printf("Available Copies: %d\n", b[i].ainfo.copiesavil);
            printf("Total Copies: %d\n\n", b[i].ainfo.tcopy);
            break; // stop after first match
        }
    }
    if(!found){
        printf("\nBook not found\n");
    }
}

int main(){
    int n;

    printf("\nHow many Books: ");
    scanf("%d", &n);

    struct book *b = (struct book*)malloc(n * sizeof(struct book));

    int op;
    while(1){
    printf("\n1-inputbook\n2-display\n3-updatecopies\n4-findbook\n5-Exit: ");
    scanf("%d", &op);
    switch(op){
        case 1:
            inputbook(n, b);
            break;
        case 2:
            displaybook(n,b);
            break;
        case 3:
            int c, id;
            printf("\nEnter new copies: ");
            scanf("%d",&c);
            printf("\nEnter book id whose to update: ");
            scanf("%d",&id);
            updatecopies_by_id(b,n,id,c);
            break;
        case 4:
            int v;
            printf("\nEnter id: ");
            scanf("%d",&v);
            findbook(b,v,n);
            break;
        case 5:
            free(b);
            return 0;
        default:
            printf("\nWrong input");
            break;
    }
}

}

