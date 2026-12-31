
class Solution {
  public:
    int count(struct Node* head, int key) {
        int cnt = 0;
        Node* temp = head;

        while(temp != NULL) {
            if(temp->data == key) {
                cnt++;
            }

            temp = temp->next;
        }

        return cnt;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/occurence-of-an-integer-in-a-linked-list/1 | 2026-12-31T17:10:10.829Z | f477d188-24d8-4bbe-8f12-c98886f87c2c
