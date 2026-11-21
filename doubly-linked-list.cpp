#include <iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* prev;
        Node* next;

        Node(int value){
            this -> data = value;
            this -> prev = nullptr;
            this -> next = nullptr;
        }
};

class LinkedList{
    Node* head;
    Node* tail;

    public:
        LinkedList(){
            head = tail = nullptr;
        }

        void push_back(int value){
            Node* newNode = new Node(value);
            if(head == nullptr){
                head = tail = newNode;
            }
            else{
                tail -> next = newNode;
                newNode -> prev = tail;
                tail = newNode;
            }
        }

        void push_front(int value){
            Node* newNode = new Node(value);
            if(head == nullptr){
                head = tail = newNode;
            }
            else{
                head -> prev = newNode;
                newNode -> next = head;
                head = newNode;
            }
        }

        void pop_back(){
            if (head == nullptr) {
                return; // Empty list
            }

            if (head == tail) {
                delete head;
                head = tail = nullptr;
                return;
            }

            Node* temp = tail -> prev;
            temp -> next = nullptr;

            delete tail;
            tail = temp;
        }

        void pop_front(){
            if (head == nullptr) {
                return; // Empty list
            }

            if (head == tail) {
                delete head;
                head = tail = nullptr;
                return;
            }

            Node* temp = head -> next;
            temp -> prev = nullptr;

            delete head;
            head = temp;
        }

        void reversePrint(){
            Node* temp = tail;

            cout << "NULL <-> ";

            while(temp != nullptr){
                cout << temp -> data << " <-> ";
                temp = temp -> prev;
            }
            cout << "NULL" << endl;
        }
};


int main(){
    LinkedList ll;
    
    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);
    ll.push_front(40);

    ll.pop_front();

    ll.reversePrint();

    return 0;
}