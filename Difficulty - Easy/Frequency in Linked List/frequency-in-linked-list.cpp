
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
// PracticePush | https://www.geeksforgeeks.org/problems/occurence-of-an-integer-in-a-linked-list/1 | 2026-12-29T15:16:54.058Z | d00af81b-b74d-4389-96fd-a89bdd9687a2
