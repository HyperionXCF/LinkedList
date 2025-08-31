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

        // print
        void printList(){
            Node* temp = head;
            while(temp!= NULL){
                cout << temp->value << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        } 
        // add to end
        void append(int value){
            // create new node
            Node* newNode = new Node(value);
            // if list empty
            if(head == NULL){
                head = newNode;
                tail = newNode;
                return;
            }else{
                tail->next = newNode;
                tail = newNode;
                return;
            }
        }
        // delete from end
        void deleteEnd(){
            // if empty 
            if(head == NULL){
                cout << "invalid operation on empty list" << endl;
                return;
            }
            
            // if only one node
            if(head->next == NULL){
                delete head;
                head = NULL;
                tail = NULL;
                length--;
                return;
            }
            // if more than 2 nodes
            Node* temp = head;
            while(temp->next->next != NULL){
                temp = temp->next;
            }

            delete temp->next;
            temp->next = NULL;
            tail = temp;
            length--;
            return;
        } 

        // prepend
        // Key Points

        // Constructor sets length = 1 only when you initialize the list with one node.
        // When you delete nodes,you decrement length each time.

        // When you add nodes(append or prepend),you must increment length regardless of whether the list was empty or not.
        // If you don't increment length during the first prepend on an empty list, your length will be off by one. 
         
        void prepend(int value){
            Node* newNode = new Node(value);
            if(head == NULL){
                head = newNode;
                tail = newNode;
                return;
            }else{
                newNode->next = head;
                head = newNode;
            }
            length++;
        }
};

int main(){
    LinkedList* L1 = new LinkedList(2);
    L1->append(3);
    L1->append(4);
    L1->append(5);
    L1->printList();
    L1->prepend(1);
    L1->printList();
    return 0;
} 