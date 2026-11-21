#include <iostream>
using namespace std;

class Node {
 public:
  int data;
  Node* next;

  Node(int data) {
    this->data = data;
    this->next = NULL;
  }
};

class List {
  Node* head;
  Node* tail;

 public:
  List() { head = tail = NULL; }

  void push_front(int d) {
    Node* newNode = new Node(d);
    if (head == NULL) {
      head = tail = newNode;
      return;
    } else {
      newNode->next = head;
      head = newNode;
    }
  }

  void push_back(int d) {
    Node* newNode = new Node(d);
    if (tail == NULL) {
      head = tail = newNode;
    } else {
      tail->next = newNode;
      tail = newNode;
    }
  }

  void pop_front() {
    Node* temp = head;
    head = head->next;
    temp->next = NULL;
    delete temp;
  }

  void pop_back() {
    if (head == NULL) {
      return;
    }

    Node* temp = head;

    while (temp->next != tail) {
      temp = temp->next;
    }

    temp->next = NULL;
    delete tail;
    tail = temp;
  }

  void insertMiddleNode(int d, int position){
    if(position < 0){
        cout << "invalid position" << endl;
        return;
    }

    if(position == 0){
        push_front(d);
        return;
    }

    Node* prevNode = head;
    
    int index = 0;
    while(index < position - 1){
        prevNode = prevNode -> next;
        if(prevNode == NULL){
            cout << "invalid position" << endl;
            return;
        }

        index++;
    }
    
    Node* newNode = new Node(d);
    newNode -> next = prevNode -> next;
    prevNode -> next = newNode;
  }

  int search(int key){
    Node* temp = head;
    int index = 0;

    while(temp != NULL){
        if(temp -> data == key){
            return index;
        }
        temp = temp -> next;
        index++;
    }
    return -1;
  }

  void reverse(){
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;
    
    while(curr != NULL){
      next = curr -> next;
      curr -> next = prev;

      prev = curr;
      curr = next;
    }
    head = prev;
  }

  void printLL() {
    Node* temp = head;

    while (temp != NULL) {
      cout << temp->data << "->";
      temp = temp->next;
    }
    cout << "NULL" << endl;
  }
};

int main() {
  List ll;

  ll.push_back(10);
  ll.push_back(20);
  ll.push_back(30);

  ll.insertMiddleNode(40,3);

  int key = 30;
  int key_index = ll.search(key);
  cout << "Key index is : " << key_index << endl;

  ll.reverse();

  ll.printLL();

  return 0;
}