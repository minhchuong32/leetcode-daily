#include <iostream>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int val) : val(val), next(nullptr) {}
    ListNode(int val, ListNode *next) : val(val), next(next) {}
};

void printList(ListNode *head)
{
    ListNode *tmp = head;
    while (tmp->next)
    {
        cout << tmp->val;
        if (tmp->next != nullptr)
            cout << "->";
        tmp = tmp->next;    
    }
    cout << tmp -> val;
}

void insertNode(ListNode *&head, int val)
{
    ListNode *newNode = new ListNode(val);
    newNode -> next = head;
    head = newNode;
}

void insertLast(ListNode*& head, int val) {
    ListNode* newNode = new ListNode(val);
    
    if(head == nullptr) {
        head = newNode;
        return;
    }

    ListNode* tmp = head;
    while(tmp -> next) {
        tmp = tmp -> next;
    }

    tmp -> next = newNode;
}

ListNode *reverseList(ListNode *head)
{
    // linked list empty 
    if(head == nullptr) return nullptr;

    // only one node 
    if(head -> next == nullptr) {
        return head;
    }

    ListNode* prevNode = nullptr;
    ListNode* currNode = head;
    while(currNode) {
        ListNode *nextNode = currNode -> next;
        // update reverse linked list;
        currNode -> next = prevNode;
        prevNode = currNode;
        currNode = nextNode;
    }

    head = prevNode;
    return head;
}

int main()
{
    ListNode* head = nullptr;
    insertLast(head,     3);
    insertLast(head, 7);
    insertLast(head, 5);
    insertLast(head, 1);
    printList(head);
    return 0;
}
