#include <iostream>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {};
    ListNode(int val) : val(val), next(nullptr) {};
    ListNode(int val, ListNode *next) : val(val), next(next) {};
};

ListNode *createNode(int val)
{
    ListNode *newNode = new ListNode(val);
    return newNode;
}

void insertNode(ListNode *&head, int val)
{
    ListNode *newNode = createNode(val);
    newNode->next = head;
    head = newNode;
}

void insertTail(ListNode *&head, int val)
{
    ListNode *newNode = createNode(val);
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
}

void insertAtIndex(ListNode *&head, int val, int index)
{
    ListNode *newNode = createNode(val);
    if (index == 0)
    {
        insertNode(head, val);
        return;
    }

    ListNode *tmp = head;
    for (int i = 0; i < index - 1 && tmp->next != nullptr; i++)
    {
        tmp = tmp->next;
    }
    newNode->next = tmp->next;
    tmp->next = newNode;
}

void deleteFirst(ListNode *&head)
{
    if (head == nullptr)
        return;
    if (head->next == nullptr)
    {
        delete head;
        return;
    }
    ListNode *delNode = head;
    head = head->next;
    delete delNode;
}

void deleteTail(ListNode *&head)
{
    if (head == nullptr)
        return;
    if (head->next == nullptr)
    {
        delete head;
        head = nullptr;
        return;
    }

    ListNode *tmp = head;
    while (tmp->next->next)
    {
        tmp = tmp->next;
    }
    ListNode *delNode = tmp->next;
    tmp->next = nullptr;
    delete delNode;
}

void deleteAtIndex(ListNode *&head, int index)
{
    if (head == nullptr)
        return;
    if (index == 0)
    {
        deleteFirst(head);
        return;
    }
    ListNode *tmp = head;
    for (int i = 0; i < index - 1 && tmp->next != nullptr; i++)
    {
        tmp = tmp->next;
    }
    ListNode *delNode = tmp->next;
    tmp->next = tmp->next->next;
    delete delNode;
}

ListNode *deleteMidle(ListNode *&head)
{
    if (head == nullptr || head->next == nullptr)
    {
        delete head;
        head = nullptr;
        return head;
    }

    ListNode *slow = head;
    ListNode *prev = head;
    ListNode *fast = head;

    while (fast && fast->next)
    {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    prev->next = slow->next;
    delete slow;
    return head;
}

ListNode *oddEven(ListNode *&head)
{
    if (head == nullptr)
        return nullptr;

    ListNode *odd = head;
    ListNode *even = head->next;
    ListNode *evenFirst = head->next;

    while (even && even->next)
    {
        odd->next = even->next;
        odd = odd->next;

        even->next = odd->next;
        even = even->next;
    }

    odd->next = evenFirst;
    return head;
}

ListNode *reverseList(ListNode *head)
{
    if (head == nullptr)
        return nullptr;

    ListNode *currNode = head;
    ListNode *prevNode = nullptr;

    while (currNode)
    {
        ListNode *nextNode = currNode->next;
        currNode->next = prevNode;
        prevNode = currNode;
        currNode = nextNode;
    }

    head = prevNode;
    return head;
}

// reverse linked list middle -> compare sum 2 list
int pairSum(ListNode *&head)
{
    int maxSum = 0;
    if (head->next == nullptr)
        return head->val;
    if (head->next->next == nullptr)
        return head->val + head->next->val;

    // find middle node
    ListNode *slow = head;
    ListNode *fast = head->next;

    while (fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    // slow = middle node

    // reverse linked list
    ListNode *headReverse = nullptr;
    ListNode *prevNode = nullptr;
    ListNode *currNode = slow;

    while (currNode)
    {
        ListNode *nextNode = currNode->next;
        currNode->next = prevNode;
        prevNode = currNode;
        currNode = nextNode;
    }

    headReverse = prevNode;

    ListNode *tmp = head;
    ListNode *tmpRev = headReverse;
    while (tmp && tmpRev)
    {
        maxSum = max(tmp->val + tmpRev->val, maxSum);
        tmp = tmp->next;
        tmpRev = tmpRev->next;
    }
    return maxSum;
}

int main()
{
    return 0;
}