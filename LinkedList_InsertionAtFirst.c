#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node * next;
};


void linkedListTraversal(struct Node *ptr)
{
	while(ptr != NULL)
	{
		printf("%d\n", ptr->data);
	    ptr = ptr->next;
	}
}
struct Node * insertAtFirst(struct Node * head, int data)
{
	struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));

	ptr->data = data;
	ptr->next = head;
	
	return ptr;
}



int main(){
	struct Node *head;
	struct Node *second;
	struct Node *third;
	
	// allocate memory for nodes in the linked list in heap
	head = (struct Node *) malloc(sizeof(struct Node));
    second = (struct Node *) malloc(sizeof(struct Node));
	third = (struct Node *) malloc(sizeof(struct Node));
	

	// link first and second nodes
	head->data =7;
	head->next = second;
	
	// link second and third nodes
	second->data =8;
	second->next = third;
	
	// terminate the list at the  last node
	third->data =9;
	third->next = NULL;
	
	
//	linkedListTraversal(head);
	head = insertAtFirst(head,23);
	linkedListTraversal(head);
	
	free(head);
	free(second);
	free(third);
		
	
	return 0;
}
