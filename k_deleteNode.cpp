#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int value;
    Node *next;

    Node(int value)
    {
        this->value = value;
        next = NULL;
    }
};

class LinkedList
{
private:
    int length;
    Node *head;
    Node *tail;

public:
    LinkedList(int value)
    {
        Node *newNode = new Node(value);
        head = newNode;
        tail = newNode;
        length = 1;
    }

    // print fn
    void printList()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->value << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    // append
    void append(int value)
    {
        Node *newNode = new Node(value);
        if (head == NULL)
        {
            tail = head = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
        length++;
    }

    // prepend
    void prepend(int value)
    {
        Node *newNode = new Node(value);
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
        length++;
    }

    // delete end
    void deleteEnd()
    {
        if (head == NULL)
        {
            cout << "Invalid Operation on empty list" << endl;
        }

        if (head->next == NULL)
        {
            delete head;
            head = tail = NULL;
            length--;
            return;
        }

        Node *temp = head;
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
        tail = temp;
        length--;
    }

    // delete front
    void deleteFront()
    {
        if (head == NULL)
        {
            cout << "Invalid Operation on empty list" << endl;
            return;
        }

        if (head->next == NULL)
        {
            delete head;
            head = tail = NULL;
            length--;
        }

        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
        length--;
        return;
    }

    // get
    Node *get(int index)
    {
        // if index > length or < 0 then invalid
        if (index < 0 || index >= length)
        {
            cout << "invalid index" << endl;
            return NULL;
        }

        Node *temp = head;
        for (int i = 0; i < index; i++)
        {
            temp = temp->next;
        }

        return temp;
    }

    bool set(int index, int value)
    {
        Node *temp = get(index);
        if (temp != NULL)
        {
            temp->value = value;
            return true;
        }
        return false;
    }

    bool insert(int index, int value)
    {
        if (index > length || index < 0)
        {
            cout << "invalid index" << endl;
            return false;
        }

        if (index == 0)
        {
            prepend(value);
            return true;
        }

        if (index == length)
        {
            append(value);
            return true;
        }

        // insert somewhere in middle
        Node *newNode = new Node(value);
        Node *temp = get(index - 1);
        newNode->next = temp->next;
        temp->next = newNode;
        length++;
        return true;
    }

    void deleteNode(int index){
        if(index < 0 || index >= length){
            cout << "index out of bound" << endl;
            return;
        }

        if(index == 0){
            return deleteFront();
        }

        if(index == length-1){
            return deleteEnd();
        }

        Node* prev = get(index-1);
        Node* toBeDeleted = prev->next;

        prev->next = toBeDeleted->next;
        delete toBeDeleted;
        length--;
        return;
    }
};

int main()
{
    LinkedList *L1 = new LinkedList(0);
    L1->append(2);
    L1->insert(1, 1);
    L1->printList();
    L1->deleteNode(1);
    L1->printList();
    return 0;
}
