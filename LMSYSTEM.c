#include<stdio.h>
#include<string.h>
struct book
{
    int id;
    int status;
    char name[20];
    char author[30];
};
struct book b[100];
int count = 0;
void add()
{
    if(count>=100){
        printf("Library is Full\n");
        return;
    }
    printf("Enter Book Id: \n");
    scanf("%d",&b[count].id);
    printf("Enter the Book Name: \n");
    scanf("%s", b[count].name);
    printf("Enter The Author: \n");
    scanf("%s", b[count].author);
    b[count].status = 0;
    count++;
    printf("Book Added Successfullyy......\n");
}
void display(){
    int i;
    if(count==0){
        printf("No Books Are Availble\n");
        return;
    }
    for(i=0;i<count;i++){
        printf("Book Name: %s\n",b[i].name);
        printf("Book Id: %d\n",b[i].id);
        printf("Book Author: %s\n",b[i].author);

        if(b[i].status==0)
        {
            printf("Book Is Availble\n");
        }
        else{
            printf("Issued\n");
        }
    }
}
void issueBook(){
    int id, i;
    printf("Enter The Id: \n");
    scanf("%d",&id);
    for(i=0;i<count;i++){
        if(b[i].id==id){
            if(b[i].status==0){
                b[i].status=1;
                printf("Book Issued Succesfull\n");
            }
            else
            printf("Book Already Issued\n");
            return;
        }   
    }
    printf("Book Not Found");
}
void retrunBook(){
    int id , i;
    printf("Enter The Id: \n");
    scanf("%d",&id);
    if(b[i].id==id){
        if(b[i].status==1){
            b[i].status==0;
            printf("return succesfullly\n");
        }
        else
        printf("Book is Already Availble");
        return;
    }
    printf("Book Not Found\n");
}
void search(){
    int id , i;
    printf("Enter The Id: ");
    scanf("%d",&id);
    for(i=0;i<count;i++){
        if(b[i].id==id){
            printf("Book Found : %s\n",b[i].name);
            return;
        }

    }
    printf("Book Not Found");
}
int main(){
    int choice;
    
    do{
        printf("1.Add Book\n");
        printf("2.Issue Book\n");
        printf("3.Return Book\n");
        printf("4.Display Books\n");
        printf("5.search Book\n");
        printf("6.Exit\n\n");
        printf("enter The Choice: ");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            add();
            break;
        case 2:
            issueBook();
            break;
        case 3:
            retrunBook();
            break;
        case 4:
            display();
            break;
        case 5:
            search();
            break;
        case 6:
            printf("Exitting\n");
            break;
        
        default:
            printf("Invailid Choice\n");
            break;
        }
    }
    while (choice!=6);
    return 0;
    
}