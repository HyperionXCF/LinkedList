#include <bits/stdc++.h>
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

// creating linkedlist class to add, delete and manage nodes and perform operations on list;
class LinkedList{
    private:
        Node* head;
        Node* tail;
        int length;
    
    public:
        LinkedList(int value){
            Node* newNode = new Node(value);
            head = newNode;
            tail = newNode;
            length = 1;
        }

        // method to print the list 
        void printList(){
            Node* temp = head;
            while(temp != NULL){
                cout << temp->value << " -> "; 
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }
};

int main(){
    // creating a linkedlist in heap, L1 is the pointer to the list object in heap...
    LinkedList * L1 = new LinkedList(4);
    L1->printList();
}