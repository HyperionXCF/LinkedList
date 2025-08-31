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
        // constructor
        LinkedList(int value){
            Node* newNode = new Node(value);
            head = newNode;
            tail = newNode;
            length = 1;
        }

        // deconstructor
        ~LinkedList(){
            Node* temp = head;
            while(head != NULL){
                head = head->next;
                delete temp;
                temp = head;
            }
            cout << "List Deleted" << endl;
        }

        // print 
        void printList(){
            Node* temp = head;
            while(temp != NULL){
                cout << temp->value << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }

        // append
        void append(int value){
            Node* newNode = new Node(value);
            if(head == NULL){
                head = newNode;
                tail = newNode;
            }else{
                tail->next = newNode;
                tail = newNode;
            }
            return;
        }

        // delete end
        // 1. start at head
        // 2. traverse until you reach second last node
        // 3. delete last node 
        // 4. set the next of second last node to NULL
        // done
        void deleteEnd(){
            // if list empty
            if(head == NULL){
                cout << "Invalid Operation on Empty List" << endl;
                return;
            }

            // if only 1 node
            if(head->next == NULL){
                delete head;
                head = NULL;
                tail = NULL;
                length--;
                return;
            }

            // if 2 or more nodes
            Node* temp = head;
            while(temp->next->next != NULL){
                temp = temp->next; // go to second last node
            }

            delete temp->next;
            temp->next = NULL;
            tail = temp;
            length--;
            cout << "last node deleted" << endl;
        }      
};

int main(){
    LinkedList* L1 = new LinkedList(1);
    L1->append(2);
    L1->append(3);
    L1->append(4);
    L1->append(5);
    L1->printList();
    L1->deleteEnd();
    L1->printList();
    L1->deleteEnd();
    L1->printList();
    L1->deleteEnd();
    L1->printList();
}