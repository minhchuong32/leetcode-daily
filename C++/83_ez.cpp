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

ListNode *createNode(int val)
{
    ListNode *newNode = new ListNode();
    newNode->next = nullptr;
    newNode->val = val;
    return newNode;
}

void insertFirst(ListNode *&head, int val)
{
    ListNode *newNode = createNode(val);
    newNode->next = head;
    head = newNode;
}

ListNode *deleteDuplicates(ListNode *&head)
{
    ListNode *tmp = head;
    while (tmp && tmp->next)
    {
        if (tmp->val == tmp->next->val)
        {
            cout << tmp->val << endl;
            ListNode *delNode = tmp->next;
            tmp->next = tmp->next->next;
            delete delNode;
        }
        else
        {

            tmp = tmp->next;
        }
    }
    return head;
}

void printList(ListNode *head)
{
    ListNode *tmp = head;
    while (tmp)
    {
        cout << tmp->val;
        tmp = tmp->next;
    }
}

int main()
{
    ListNode *head = nullptr;
    insertFirst(head, 1);
    insertFirst(head, 1);
    insertFirst(head, 6);
    insertFirst(head, 2);
    printList(head);
    cout << endl;
    deleteDuplicates(head);
    printList(head);
    return 0;
}