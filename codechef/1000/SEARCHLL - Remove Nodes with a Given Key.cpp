// struct Node {
//     int data;
//     struct Node* next;
// };

struct Node* removeKey(struct Node* head, int key) {
    while(head!=NULL&&head->data==key){
        head=head->next;
    }
    if(head==NULL){
        return NULL;
    }
    struct Node* curr=head;
    while(curr->next!=NULL){
        if(curr->next->data==key){
            curr->next=curr->next->next;
            
        }else{
            curr=curr->next;
        }
    }
    return head;
}
