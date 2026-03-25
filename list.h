#ifndef LIST
#define LIST

class Node 
{
public:
    int info;
    Node* next;
    Node(int el, Node *ptr = 0) { info = el; next = ptr; }
};

class List 
{
public:
    List() { head = tail = 0; }
    ~List();
    int isEmpty() { return head == 0; }
    void headPush(int);      
    void tailPush(int);      
    int headPop();          
    int tailPop();           
    void deleteNode(int);    
    bool isInList(int);      
private:
    Node *head, *tail;
};

#endif 