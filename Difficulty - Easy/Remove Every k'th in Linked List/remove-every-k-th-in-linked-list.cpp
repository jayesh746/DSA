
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
// PracticePush | https://www.geeksforgeeks.org/problems/remove-every-kth-node/1 | 2026-12-28T16:23:36.241Z | f68f7e53-9229-4132-9acf-04e8f9662b1f
