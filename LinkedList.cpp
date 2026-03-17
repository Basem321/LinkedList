#include <iostream>
#include <bits\stdc++.h>
using namespace std;

class Linkedlist
{
    struct node
    {
        int value;
        node *next;
    };
    node *head;
    node *last;
    int size = 0;

public:
    Linkedlist()
    {
        head = last = NULL;
    }
    void insert(int data)
    {
        node *newnode = new node;
        newnode->value = data;
        if (head == NULL)
        {
            head = last = newnode;
            newnode->next = NULL;
            size++;
        }
        else
        {
            last->next = newnode;
            last = newnode;
            newnode->next = NULL;
            size++;
        }
    }
    void print()
    {
        node *current;
        current = head;
        if (head == NULL)
        {
            cout << "Empty List!" << "\n";
            return;
        }
        while (current != NULL)
        {
            cout << current->value << " ";
            current = current->next;
        }
        cout << "\n";
    }
    void RemoveAtFirst()
    {
        node *temp;
        temp = head;
        if (head == NULL)
        {
            cout << "Empty list" << "\n";
        }
        else
        {
            head = head->next;
            if (head == NULL)
                last = NULL;
            delete temp;
            size--;
        }
    }
    void RemoveAll()
    {
        while (head != NULL)
        {
            node *temp = head;
            head = head->next;
            delete temp;
            size--;
        }
    }
    void RemoveAtlast()
    {
        if (head == last && head != NULL)
        {
            return RemoveAtFirst();
        }
        else if (head == NULL)
        {
            cout << "Empty List !" << "\n";
        }
        else
        {
            node *temp = head;
            node *prev = NULL;
            while (temp != last)
            {
                prev = temp;
                temp = temp->next;
            }
            prev->next = NULL;
            delete temp;
            last = prev;
            size--;
        }
    }
    void length()
    {
        cout << size << "\n";
    }
};

int main()
{
    Linkedlist beso;
    beso.insert(5);
    beso.insert(2);
    beso.insert(3);
    beso.print();
    beso.RemoveAtlast();
    beso.print();
    beso.length();

    //-------------- done by Basem -----------------
}