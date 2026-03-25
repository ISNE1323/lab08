#include <iostream>
#include "list.h"

using namespace std;

List::~List() 
{
    for (Node *p; !isEmpty(); ) {
        p = head->next;
        delete head;
        head = p;
    }
    tail = 0;
}


void List::headPush(int el) 
{
    head = new Node(el, head);
    if (tail == 0) { 
        tail = head;
    }
}


void List::tailPush(int el) 
{
    if (tail != 0) { 
        tail->next = new Node(el);
        tail = tail->next;
    } else {
        head = tail = new Node(el);
    }
}


int List::headPop() 
{
    if (isEmpty()) return -1;
    
    int el = head->info;
    Node *tmp = head;
    if (head == tail) { 
        head = tail = 0;
    } else {
        head = head->next;
    }
    delete tmp;
    return el;
}

int List::tailPop() 
{
    if (isEmpty()) return -1;

    int el = tail->info;
    if (head == tail) { 
        delete head;
        head = tail = 0;
    } else {
        Node *tmp;
        for (tmp = head; tmp->next != tail; tmp = tmp->next);
        delete tail;
        tail = tmp;
        tail->next = 0;
    }
    return el;
}


void List::deleteNode(int el) 
{
    if (isEmpty()) return;

    if (head->info == el) 
    { 
        headPop();
    } 
    else 
    {
        Node *pred, *tmp;
        for (pred = head, tmp = head->next; 
             tmp != 0 && !(tmp->info == el); 
             pred = pred->next, tmp = tmp->next);
        
        if (tmp != 0) { 
            pred->next = tmp->next;
            if (tmp == tail) 
            { 
                tail = pred;
            }
            delete tmp;
        }
    }
}


bool List::isInList(int el) 
{
    Node *tmp;
    for (tmp = head; tmp != 0 && !(tmp->info == el); tmp = tmp->next);
    return tmp != 0;
}