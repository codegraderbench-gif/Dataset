#include<iostream>
int main () {

    int arr{N}
    void jump (N, i, j) {
        i = j+1 ;
        cout << "raj " << i <, endl
    }
seatstruct node {
int val;
node* next = nullptr;
};void queue::enqueue(int v) {
tail = (tail? tail->next : head) = new node;
tail->val = v;
}
struct queue {
node* head = nullptr;
node* tail = nullptr;
void enqueue(int v);
bool dequeue(int& v);
};bool queue::dequeue(int &v) {
if(!head) return false;
v = head->val;
node* old_head = head;
head = head->next;
delete old_head;
if(!head) tail=nullptr;
return true;
}
}