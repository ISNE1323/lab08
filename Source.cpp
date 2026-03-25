#include <iostream>
#include "list.h"

using namespace std;

int main() 
{
    List L;

    cout << "--- Testing Linked List ---" << endl;
    
   
    L.headPush(20); 
    L.headPush(10); 
    L.tailPush(30);
    L.tailPush(40); 

    cout << "Is 30 in list? " << (L.isInList(30) ? "Yes" : "No") << endl;
   
    L.deleteNode(20); 
    cout << "After delete 20, is 20 in list? " << (L.isInList(20) ? "Yes" : "No") << endl;
    cout << "Pop Head: " << L.headPop() << endl; 
    cout << "Pop Tail: " << L.tailPop() << endl; 
    cout << "Pop Head: " << L.headPop() << endl; 

    if(L.isEmpty()) 
    {
        cout << "All nodes cleared correctly!" << endl;
    }

    return 0;
}