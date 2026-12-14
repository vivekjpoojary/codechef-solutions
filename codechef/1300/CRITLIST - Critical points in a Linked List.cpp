// struct ListNode {
//     int val;
//     struct ListNode *next;
// };

int countCriticalPoints(struct ListNode* head) {
    if (head == NULL || head->next == NULL || head->next->next == NULL)
        return 0;

    struct ListNode* prev = head;
    struct ListNode* current = head->next;
    struct ListNode* next = current->next;
    int count = 0;

    while (next != NULL) {
        if (current->val < prev->val && current->val < next->val)
            count++;
        else if (current->val > prev->val && current->val > next->val)
            count++;

        prev = current;
        current = next;
        next = next->next;
    }

    return count;
}
