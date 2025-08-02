#include<stdio.h>
#include<conio.h>
#define MAX 100
void main()
{
int arr[MAX];
int size;
int choice;
int pos,value,i;
clrscr();
printf("\n Enter array size :");
scanf("%d",&size);
printf("Enter %d elements :",size);
for(i=0;i<size;i++){
    scanf("%d",&arr[i]);
}
while(1){
    printf("\n MENU :\n");
    printf("1.insert :\n");
    printf("2.delete :\n");
    printf("3.display :\n");
    printf("4.exit :\n");
    printf("Enter your choice :");
    scanf("%d",&choice);
    
    switch(choice){
        case 1:
        if (size>=MAX){
            printf("\n Array is full ");
            break;
        }
        printf("\n Enter position to insert :");
        scanf("%d",&pos);
        if(pos<0||pos>size){
            printf("\n Invalid position :");
            break;
        }
        printf("\n Enter a value to insert :");
        scanf("%d",&value);
        for(i=size;i>pos;i--){
            arr[i]=arr[i-1];
        }
        arr[pos]=value;
        size++;
        printf("\n element inserted :");
        break;
        case 2:
        if(size==0){
            printf("\n Array is empty :");
            break;
        }
        printf("\n Enter position to delete :");
        scanf("%d",&pos);
        if(pos<0||pos>size){
            printf("\n Invalid Position :");
            break;
        }
        for(i=pos;i<size-1;i++)
            {
            arr[i]=arr[i+1];
            }
            size--;
            printf("\n Element Deleted :");
            break;
        case 3:
        printf("Array elements are ");  
        for(i=0;i<size;i++)  
        printf("%d",arr[i]);
        break;
        case 4:
        exit(0);
    }
    
    
}
}