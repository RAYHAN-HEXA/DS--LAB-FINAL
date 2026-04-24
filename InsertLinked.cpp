#include <iostream>
#include <memory>
using namespace std;
struct ListElement {
 int value;
 shared_ptr<ListElement> next;
 ListElement(int val) : value(val), next(nullptr) {}
};
class LinkedList {
private:
 shared_ptr<ListElement> head;
public:
 LinkedList() : head(nullptr) {}
 void addFront(int num) {
 auto newNode = make_shared<ListElement>(num);
 newNode->next = move(head);
 head = move(newNode);
 }
 void addBack(int num) {
 auto newNode = make_shared<ListElement>(num);
 if (!head) { head = move(newNode); return; }
 auto current = head;
 while (current->next) current = current->next;
 current->next = move(newNode);
 }
 void addAfter(int target, int num) {
 auto current = head;
 while (current && current->value != target) current = current->next;
 if (current) {
 auto newNode = make_shared<ListElement>(num);
 newNode->next = move(current->next);
 current->next = move(newNode);
 }
 }
 void print() const {
 auto current = head;
 while (current) {
 cout << current->value;
 if (current->next) cout << " -> ";
 current = current->next;
 }
 cout << " -> NULL\n";
 }
 int count() const {
 int cnt = 0;
 auto current = head;
 while (current) { cnt++; current = current->next; }
 return cnt;
 }
};
int main() {
 LinkedList list;
 // Initial elements
 list.addBack(20);
 list.addFront(10);
 list.addAfter(10, 15);
 int before = list.count();
 cout << "======================================\n";
 cout << " LINKED LIST STATUS \n";
 cout << "======================================\n\n";
 cout << "Age (Before) : " << before << " ta element chilo\n";
 cout << "List Before : "; list.print();
 // New elements add
 list.addFront(5);
 list.addBack(25);
 list.addAfter(20, 22);
 int after = list.count();
 cout << "\nPore (After) : " << after << " ta element hoise\n";
 cout << "List After : "; list.print();
 cout << "\n======================================\n";
 return 0;
}