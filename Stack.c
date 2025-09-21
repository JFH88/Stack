#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node* next;
};

struct node* createNode(int newData)
{
	struct node* newNode = (struct node*)malloc(sizeof(struct node));
	
	newNode->data = newData;
	newNode->next = NULL;
	
	return newNode;
}

void printMenu()
{
	printf("LINKED LIST X STACK\n");
	printf("=====================\n");
	printf("1. Push\n");
	printf("2. Pop\n");
	printf("3. View\n");
	printf("4. Exit\n");
	printf("=====================\n");
	printf("Input >> ");
}

void push(struct node** head)
{
	int newData;
	printf("Input new data: ");
	scanf("%d", &newData);
	
	struct node* newNode = createNode(newData);
	
	if(*head == NULL)
	{
		*head = newNode;
	}
	else
	{
		newNode->next = *head;
		*head = newNode;
	}
}

void pop(struct node** head)
{
	if(*head == NULL)
	{
		printf("Stack is empty\n");
	}
	else
	{
		struct node* currHead = *head;
		*head = (*head)->next;
		free(currHead);
	}
}

void view(struct node* head)
{
	if(head == NULL)
	{
		printf("No data in the stack\n");
	}
	else
	{
		struct node* currNode = head;
		int i = 1;
		
		while(currNode != NULL)
		{
			printf("Data %d: %d\n", i, currNode->data);
			currNode = currNode->next;
			i++;
		}
	}
}

int main()
{
	struct node* head = NULL;
	
	int inputMenu = 0;
	
	do{
		system("cls");
		printMenu();
		scanf("%d", &inputMenu);
		
		switch(inputMenu) {
			case 1:
				push(&head);
				break;
			case 2:
				pop(&head);
				break;
			case 3:
				view(head);
				break;
			case 4:
				printf("Thank you for using this program\n");
				break;
			default:
				printf("Please input number between 1 and 4\n");
		}
		printf("Press any key to continue\n");
		getch();
	}while(inputMenu != 4);
	
	return 0;
}
