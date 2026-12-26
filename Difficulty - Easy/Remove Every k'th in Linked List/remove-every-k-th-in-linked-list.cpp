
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
// PracticePush | https://www.geeksforgeeks.org/problems/remove-every-kth-node/1 | 2026-12-26T09:38:19.730Z | df89cbea-09c9-423e-ad64-7ce38c1fc752
