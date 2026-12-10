typedef struct Node NODE;
NODE *getMiddleElement(NODE *head){
if (!head || !head->next) {
        return head; // Return head if the list is empty or has one node
    }

    NODE *slow = head;
    NODE *fast = head;

    // Move fast pointer two steps and slow pointer one step
    while (fast && fast->next) {
        slow = slow->next;       // Move slow pointer one step
        fast = fast->next->next; // Move fast pointer two steps
    }

    return slow; 
}
