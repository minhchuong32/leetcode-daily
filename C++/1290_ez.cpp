#include <iostream>
#include <vector>
#include <math.h>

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
    while (tmp)
    {
        if (tmp->next == nullptr)
        {
            cout << tmp->val;
        }
        else
        {
            cout << tmp->val << "->";
        }
        tmp = tmp->next;
    }
}

void insertLast(ListNode *&head, int val)
{
    ListNode *newNode = new ListNode(val);
    if (head == nullptr)
    {
        head = newNode;
        return;
    }

    ListNode *tmp = head;
    while (tmp->next)
    {
        tmp = tmp->next;
    }

    tmp->next = newNode;
    return;
}

int getDecimalValue(ListNode *head)
{
    vector<int> v;
    ListNode *tmp = head;

    while(tmp) {
        v.push_back(tmp->val);
        tmp = tmp->next;
    }

    int n = v.size();
    int res = 0;

    for (int i=n-1;i>=0;i--) {
        res +=(pow(2,i)*v[n-1-i]);
    }
    return res;
}

int main()
{
    ListNode *head = nullptr;
    insertLast(head, 1);
    insertLast(head, 1);
    insertLast(head, 0);
    insertLast(head, 1);
    printList(head);
    cout << endl;
    cout << getDecimalValue(head);
    return 0;
}