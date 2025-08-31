#include <bits/stdc++.h>
using namespace std;

// node - done
// linkedlist - done
// get length - done
// print - done
// append - done
// prepend - done
// deletefront - done
// deleteend - done
// get - used to get the address of node at a particular index 
// set - used to set the new value of a node at a particular index 
// insertnode -  
// deletenode - 
// reverse the linkedlsit - 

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

        void printList(){
            Node* temp = head;
            while(temp != NULL){
                cout << temp->value << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }

        void append(int value){
            Node* newNode = new Node(value);
            // if the list is empty 
            if(head == NULL){
                head = newNode;
                tail = newNode;
            // if the list is not empty
            }else{
                tail->next = newNode;
                tail = newNode;
            }
            length++;
            return;
        }

        void getLength(){
            cout << length << endl;
        }

        void prepend(int value){
            Node* newNode = new Node(value);
            // if list is empty 
            if(head == NULL){
                head = newNode;
                tail = newNode;
            // if list is not empty
            }else{
                newNode->next = head;
                head = newNode;
            }
            length++;
            return;
        }

        void deleteFront(){
            // empty
            if(head == NULL){
                cout << "invalid operation on empty linkedlist" << endl;
                return;
            }
            // one node
            if(head->next == NULL){
                delete head;
                head = NULL;
                tail = NULL;
                length--;
                return;
            }
            // 2 or more nodes
            Node* temp = head;
            head = head->next;
            delete temp;
            length--;
            return;
        }

        void deleteEnd(){
            // empty
            if(head == NULL){
                cout << "invalid operation on empty list" << endl;
                return;
            }
            // 1 node
            if(head->next == NULL){
                delete head;
                head = tail = NULL;
                length--;
                return;
            }
            // 2 or more nodes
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

        Node* get(int index){
            if(index < 0 || index >=length){
                cout << "invalid index" << endl;
                return NULL;
            }

            Node* temp = head;
            for(int i=0;i<index;i++){
                temp = temp->next;
            }

            return temp;
        }

        bool set(int index, int value){
            Node* temp = get(index);
            if(temp != NULL){
                temp->value = value;
                return true;
            }
            return false;
        }

        bool insert(int index, int value){
            // check valid index
            if(index < 0 || index > length){
                cout << "invalid index" << endl;
                return false;
            }

            // index = 0
            if(index == 0){
                prepend(value);
                return true;
            }

            // index = length-1
            if(index == length-1){
                append(value);
                return true;
            }

            // somewhere in the middle
            Node* newNode = new Node(value);
            Node* temp = get(index-1);
            newNode->next = temp->next;
            temp->next = newNode;
            length++;
            return true;
        }

        void deleteNode(int index){
            // check valid index
            if(index < 0 || index >= length){
                cout << "invalid index" << endl;
                return;
            }

            // index == 0
            if(index == 0){
                return deleteFront();
            }

            // index == length-1
            if(index == length-1){
                return deleteEnd();
            }
            // somewhere in middle
            Node* prev = get(index-1);
            Node* temp = prev->next;

            prev->next = temp->next;
            delete temp;
            length--;
            return;
        }



};


int main(){
    LinkedList* L1 = new LinkedList(1);
    L1->append(2);
    L1->append(3);
    L1->prepend(0);
    L1->prepend(-1);
    L1->deleteFront();
    L1->deleteEnd();
    L1->printList();
    L1->getLength();
    cout << L1->get(0)->value << endl;
    cout << L1->get(0)->next->value << endl;
    L1->set(0,100);
    L1->printList();
    L1->insert(0,99);
    L1->insert(9,99);
    L1->insert(2,69);
    L1->printList();
    L1->getLength();
    L1->deleteNode(0);
    L1->deleteNode(0);
    L1->deleteNode(0);
    L1->printList();
    L1->getLength();
}