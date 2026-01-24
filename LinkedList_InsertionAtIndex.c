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

struct Node * insertAtIndex(struct Node * head, int data, int index)
{
	struct Node * ptr = (struct Node *) malloc(sizeof(struct Node));
	struct Node * p = head;
	int i = 0;
	while(i!=index-1)
	{
		p=p->next;
		i++;
	}
	ptr->data = data;
	ptr->next = p->next;
	p->next = ptr;
	return head;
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
	head = insertAtIndex(head,23,1);
	linkedListTraversal(head);
	
	free(head);
	free(second);
	free(third);
		
	
	return 0;
}
