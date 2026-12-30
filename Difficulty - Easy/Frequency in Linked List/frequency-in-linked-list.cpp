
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
// PracticePush | https://www.geeksforgeeks.org/problems/occurence-of-an-integer-in-a-linked-list/1 | 2026-12-30T17:00:46.345Z | da736d1b-d646-442d-b797-e73c317a3d68
