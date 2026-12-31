
class Solution {
  public:
    int getMiddle(Node* head) {

        Node* slow = head;
        Node* fast = head;

        while(fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow->data;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/finding-middle-element-in-a-linked-list/1 | 2026-12-31T17:09:59.439Z | 009e33d1-8e96-49a4-9931-9066a7affe6c
