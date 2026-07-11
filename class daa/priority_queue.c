#include <stdio.h> 
#include <stdlib.h> 
// Node structure
typedef struct node { 
    int data; 
    int priority; // Lower values indicate higher priority
    struct node* next; 
} Node; 
// Function to Create A New Node 
Node* newNode(int d, int p) 
{ 
    Node* temp = (Node*)malloc(sizeof(Node)); 
    temp->data = d; 
    temp->priority = p; 
    temp->next = NULL; 
    return temp; 
} 
// Return the value at head 
int peek(Node* head) 
{ 
    return head->data; 
} 
// Removes the element with the 
// highest priority from the list 
Node* pop(Node* head) 
{ 
    Node* temp = head; 
    head = head->next; 
    free(temp); 
    return head;
} 
// Function to push according to priority 
Node* push(Node* head, int d, int p) 
{ 
    Node* start = head;  
    Node* temp = newNode(d, p); 
    // Special Case: The head of list has lesser 
    // priority than new node. So insert new 
    // node before head node and change head node. 
    if (head->priority > p) { 
        temp->next = head; 
        head = temp; 
    } 
    else { 
        // Traverse the list and find a position to insert new node 
        while (start->next != NULL && 
            start->next->priority < p) { 
            start = start->next; 
        } 
        // Either at the ends of the list or at required position 
        temp->next = start->next; 
        start->next = temp; 
    } 
    return head;
} 
// Function to check is list is empty 
int isEmpty(Node* head) 
{ 
    return (head == NULL); 
} 
int main() 
{ 
    // Create a Priority Queue 
    // 7->4->5->6 
    int item,prio;

    printf("enter item to store:");
    scanf("%d",&item);
    printf("enter priority :");
    scanf("%d",&prio);

    Node* pq = newNode(item, prio); 

    printf("enter item to store:");
    scanf("%d",&item);
    printf("enter priority of :");
    scanf("%d",&prio);

    pq = push(pq, item, prio); 

    printf("enter item to store:");
    scanf("%d",&item);
    printf("enter priority of :");
    scanf("%d",&prio);

    pq = push(pq, item, prio); 
    
    printf("enter item to store:");
    scanf("%d",&item);
    printf("enter priority of :");
    scanf("%d",&prio);
    pq = push(pq, item, prio); 
    

    while (!isEmpty(pq)) { 
        printf("%d ", peek(pq)); 
        pq = pop(pq); 
    } 
    return 0;
}
