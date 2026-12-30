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






// PracticePush | https://www.geeksforgeeks.org/problems/circular-linked-list-traversal/1 | 2026-12-30T17:01:09.081Z | 5254b729-cc47-4f9b-8228-ca5334139a40
