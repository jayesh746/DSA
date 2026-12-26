class Solution {
  public:
    void printList(Node *head) {
        if(head == NULL) return;

        Node* temp = head;

        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while(temp != head);
    }
};






// PracticePush | https://www.geeksforgeeks.org/problems/circular-linked-list-traversal/1 | 2026-12-26T09:38:56.663Z | f523bfc1-d63f-41b7-8ab2-c636b675844e
