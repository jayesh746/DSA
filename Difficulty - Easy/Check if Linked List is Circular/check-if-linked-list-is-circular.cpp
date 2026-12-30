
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
// PracticePush | https://www.geeksforgeeks.org/problems/circular-linked-list/1 | 2026-12-30T17:00:59.681Z | 343e2e86-f6be-4de5-af1d-6c607cc126ee
