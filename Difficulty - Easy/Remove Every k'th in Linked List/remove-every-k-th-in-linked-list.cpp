
class Solution {
  public:
    Node* deleteK(Node* head, int k) {

        if(head == NULL || k <= 0) {
            return head;
        }

        Node* curr = head;
        Node* prev = NULL;
        int count = 1;

        while(curr != NULL) {

            if(count == k) {

                Node* temp = curr;

                if(prev == NULL) {
                    head = curr->next;
                }
                else {
                    prev->next = curr->next;
                }

                curr = curr->next;
                delete temp;
                count = 1;
            }
            else {
                prev = curr;
                curr = curr->next;
                count++;
            }
        }

        return head;
    }
};
// PracticePush | https://www.geeksforgeeks.org/problems/remove-every-kth-node/1 | 2026-12-29T15:16:37.741Z | f213556e-0fea-4c03-bed8-b6b00ab96259
