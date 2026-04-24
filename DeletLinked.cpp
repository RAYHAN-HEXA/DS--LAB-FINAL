#include <iostream>
using namespace std;
struct Node {
 int data;
 Node* next;
 Node(int val) : data(val), next(nullptr) {}
};
class LinkedList {
private:
 Node* head = nullptr;
public:
 void insertFront(int val) {
 Node* newNode = new Node(val);
 newNode->next = head;
 head = newNode;
 }
 void deleteBegin() {
 if (!head) { cout << "List empty!\n"; return; }
 Node* temp = head;
 head = head->next;
 delete temp;
 cout << "Deleted from Beginning\n";
 }
 void deleteEnd() {
 if (!head) { cout << "List empty!\n"; return; }
 if (!head->next) {
 delete head; head = nullptr;
 cout << "Deleted from End\n"; return;
 }
 Node* temp = head;
 while (temp->next->next) temp = temp->next;
 delete temp->next;
 temp->next = nullptr;
 cout << "Deleted from End\n";
 }
 void deleteValue(int key) {
 if (!head) { cout << "List empty!\n"; return; }
 if (head->data == key) { deleteBegin(); return; }
 Node* temp = head;
 while (temp->next && temp->next->data != key)
 temp = temp->next;
 if (temp->next) {
 Node* del = temp->next;
 temp->next = del->next;
 delete del;
 cout << "Deleted value: " << key << endl;
 } else {
 cout << "Value " << key << " not found!\n";
 }
 }
 void display() const {
 if (!head) { cout << "List is empty!\n"; return; }
 Node* temp = head;
 while (temp) {
 cout << temp->data;
 if (temp->next) cout << " -> ";
 temp = temp->next;
 }
 cout << " -> NULL\n";
 }
};
int main() {
 LinkedList list;
 list.insertFront(50); list.insertFront(40); list.insertFront(30);
 list.insertFront(20); list.insertFront(10);
 cout << "=== Linked List Deletion ===\n\n";
 cout << "Initial List : "; list.display();
 cout << "\nDeletions:\n";
 list.deleteBegin();
 list.deleteEnd();
 list.deleteValue(30);
 cout << "\nFinal List : "; list.display();
 return 0;
}