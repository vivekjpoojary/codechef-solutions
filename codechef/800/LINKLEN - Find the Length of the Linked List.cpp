/*
struct Node {
    int data;
    struct Node* next;
};
*/

int getLength(struct Node* head) {
    struct Node* temp=head;
    int count=0;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    
    }
    return count;
}


