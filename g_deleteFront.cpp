#include <bits/stdc++.h>
using namespace std;

// node 
class Node{
    public:
        int value;
        Node* next;

        Node(int value){
            this->value = value;
            next = NULL;
        }
};

// linkedlist
class LinkedList{
    private:
        Node* head;
        Node* tail;
        int length;
    
    public:
        LinkedList(int value){
            Node* newNode = new Node(value);
            head = tail = newNode;
            length = 1;
        }

        // printlist fn
        void printList(){
            Node* temp = head;
            while(temp!=NULL){
                cout << temp->value << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }

        // append fn
        void append(int value){
            Node* newNode = new Node(value);
            // if list empty;
            if(head == NULL){
                head = tail = newNode;
            }else{
                tail->next = newNode;
                tail = newNode;
            }
        }
        
        // delete from end fn
        void deleteEnd(){
            // if list empty
            if(head == NULL){
                cout << "invalid operation on empty list" << endl;
                return;
            }
            // if list has one node
            if(head->next == NULL){
                delete head;
                head = NULL;
                tail = NULL;
                length--;
            }
            // if list has 2 or more node
            Node* temp = head;
            while(temp->next->next != NULL){
                temp = temp->next;
            }
            delete temp->next;
            temp->next = NULL;
            tail = temp;
            length--;
        }

        // prepend fn 

        void prepend(int value){
            Node* newNode = new Node(value);
            if(head == NULL){
                head = tail = newNode;
            }else{
                newNode->next = head;
                head = newNode;
            }
            length++;
        }

        // delete from front fn
        void deleteFront(){
            if (head == NULL){
                cout << "invalid operation on empty list" << endl;
                return;
            }
            
            Node *temp = head;
            if (head->next == NULL){
                head = NULL;
                tail = NULL;
            }else{
                head = head->next;
            }
            delete temp;
            length--;
        }

};

int main(){
    LinkedList* L1 = new LinkedList(1);
    L1->append(2);
    L1->append(3);
    L1->append(4);

    L1->printList();
    
    L1->prepend(0);
    L1->prepend(-1);
    L1->prepend(-2);
    L1->prepend(-3);
    
    L1->printList();
    
    L1->deleteEnd();
    
    L1->printList();
    
    L1->deleteFront();
    
    L1->printList();

    return 0;
}