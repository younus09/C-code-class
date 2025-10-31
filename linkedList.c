#include <stdio.h>
#include <stdlib.h>


struct node {
    int data;
    struct node *next;
};


int main(){
    struct node *start ;
    start = NULL;

    for (int i=0 ; i<3; i++){
        struct node *newnode ;
        newnode = (struct node *) malloc(sizeof(struct node));
        if (newnode == NULL){
            return 1;
        }
        printf("Enter the elements: ");
        scanf("%d",&newnode->data);

        newnode->next= NULL;

        if(start == NULL){
            start = newnode;
        }
        else{
            newnode->next = start;
            start = newnode;
        }

    }

    struct node *ptr = start;

    while (ptr != NULL)
    {
        printf("%d\n",ptr->data);
        ptr = ptr->next;
    }
    

    
}