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
            Node * newNode = new Node(value);
            head = newNode;
            tail = newNode;
            length = 1;
        }

        void printList(){
            Node*temp = head;
            while(temp != NULL){
                cout << temp->value << " -> ";
                temp = temp->next;
            }
            cout << "NULL";
            return;
        }

        ~LinkedList(){
            Node* temp = head;
            while(head != NULL){
                head = head->next;
                delete temp;
                temp = head;
            }
            cout << "List Deleted" << endl;
        }

        void append(int value){
            Node* newNode = new Node(value);
            // check if list is empty
            if(head == NULL){
                head = newNode;
                tail = newNode;
            }else{
                tail->next = newNode;
                tail = newNode;
            }
            length++;
            return;
        }
};

int main(){
    LinkedList* L1 = new LinkedList(1);
    L1->append(2);
    L1->append(3);
    L1->append(4);
    L1->append(5);
    L1->printList();
}