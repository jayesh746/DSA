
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
// PracticePush | https://www.geeksforgeeks.org/problems/circular-linked-list/1 | 2026-12-26T09:39:07.954Z | 66d46836-eaf8-4578-a676-b03a59c108e7
