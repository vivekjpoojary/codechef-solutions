struct Node* nextSmallerValue(struct Node* head) {
    struct Node* stack[100005];
    int top = -1;

    struct Node* curr = head;
    while (curr != NULL) {
        while (top >= 0 && stack[top]->val > curr->val) {
            stack[top]->val = curr->val;
            top--;
        }
        stack[++top] = curr;
        curr = curr->next;
    }

    while (top >= 0) {
        stack[top]->val = -1;
        top--;
    }

    return head;
}
