#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Link list Node
struct Node {
    int data;
    struct Node* next;
};

// Function to find intersection point in Y shaped Linked Lists
int intersectPoint(struct Node* head1, struct Node* head2) {
    if(head1 == NULL||head2 ==NULL){
        return -1;
        
    } 
    struct Node*ptr1 =head1;
    struct Node*ptr2 =head2;
     
    while(ptr1!=ptr2){
        ptr1 = (ptr1 == NULL) ? head2 : ptr1->next;
        ptr2 = (ptr2 == NULL) ? head1 : ptr2->next;
    }

     return (ptr1 != NULL) ? ptr1->data : -1;


}

// Function to take input and create a linked list
struct Node* inputList(int size, int v[]) {
    if (size == 0) return NULL;
    
    struct Node* head = (struct Node*)malloc(sizeof(struct Node));
    head->data = v[0];
    head->next = NULL;
    struct Node* tail = head;
    
    for (int i = 1; i < size; i++) {
        struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = v[i];
        newNode->next = NULL;
        tail->next = newNode;
        tail = newNode;
    }
    
    return head;
}

int main() {
    srand(time(0));
    int T = 1; // Number of test cases
    
    while (T--) {
        int n1, n2, n3;
        scanf("%d %d %d", &n1, &n2, &n3);
        
        int p = rand() % 3; // Randomly decide which list contains the common part
        
        int v1[n1], v2[n2], v3[n3];
        
        for (int i = 0; i < n1; i++) scanf("%d", &v1[i]);
        for (int i = 0; i < n2; i++) scanf("%d", &v2[i]);
        for (int i = 0; i < n3; i++) scanf("%d", &v3[i]);
        
        struct Node* head1 = NULL;
        struct Node* head2 = NULL;
        struct Node* common = NULL;
        
        if (p == 0) {
            common = inputList(n3, v3);
            head1 = inputList(n1, v1);
            head2 = inputList(n2, v2);
        } else if (p == 1) {
            head1 = inputList(n1, v1);
            common = inputList(n3, v3);
            head2 = inputList(n2, v2);
        } else {
            head1 = inputList(n1, v1);
            head2 = inputList(n2, v2);
            common = inputList(n3, v3);
        }
        
        // Connect common part to both lists
        struct Node* temp = head1;
        while (temp && temp->next) temp = temp->next;
        if (temp) temp->next = common;
        
        temp = head2;
        while (temp && temp->next) temp = temp->next;
        if (temp) temp->next = common;
        
        printf("%d\n", intersectPoint(head1, head2));
    }
    
    return 0;
}
