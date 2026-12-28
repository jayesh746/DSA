
class Solution {
  public:
    bool isCircular(Node *head) {
        if(head == NULL) return true;

        Node* temp = head->next;

        while(temp != NULL && temp != head) {
            temp = temp->next;
        }

        return temp == head;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/circular-linked-list/1 | 2026-12-28T16:23:57.956Z | 268215fb-c331-45df-9ff9-e17896775ca5
