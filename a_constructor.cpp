#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int value;
        Node* next;

        Node(int value){
            this->value = value;
            next = NULL;
        }
};

class LinkedList{
    private:
        Node* head;
        Node* tail;
        int length;

    public:
        LinkedList(int value){
            // create first node 
            Node* newNode = new Node(value);
            head = newNode;
            tail = newNode;
            length = 1;
        }
};

int main(){
    // creating linkedlist on stack (static memory allocation), first node is 4
    LinkedList L1(4);

    // creating a linkedlist on heap (dynamic memory allocation), first node is 5
    LinkedList * L2 = new LinkedList(5);
    // L2 is pointer to the linkedlist object created on the heap. 
}