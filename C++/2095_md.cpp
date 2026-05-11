#include <iostream>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode *createNode(int val)
{
    ListNode *newNode = new ListNode;
    newNode->val = val;
    newNode->next = nullptr;
    return newNode;
}
// insert first
void insertNode(ListNode *&head, int val)
{
    ListNode *newNode = createNode(val);
    newNode->next = head;
    head = newNode; // update first node
}

// insert last
void insertTail(ListNode *&head, int val)
{
    ListNode *newNode = createNode(val);
    if (head == nullptr)
    {
        head = newNode;
        return;
    }

    ListNode *tempNode = head;
    while (tempNode->next != nullptr)
    {
        tempNode = tempNode->next;
    }
    tempNode->next = newNode;
}

// print list
void prinList(ListNode *&head)
{
    ListNode *tempNode = head;
    while (tempNode->next != nullptr)
    {
        cout << tempNode->val << "->";
        tempNode = tempNode->next;
    }
    cout << "NULL\n";
}

// delete first node
void deleteNode(ListNode *&head)
{
    if (head == nullptr)
        return;
    ListNode *deleteNode = head;
    head = head->next;
    delete deleteNode;
}

// delete last node
void deleteTail(ListNode *&head)
{
    if (head == nullptr)
        return;

    // list have 1 node
    if (head->next == nullptr)
    {
        delete head;
        head = nullptr;
        return;
    }

    ListNode *tempNode = new ListNode;
    while (tempNode->next->next != nullptr)
    {
        tempNode = tempNode->next;
    }

    delete tempNode->next;
    tempNode->next = nullptr;
}

// find value
bool searchNode(ListNode *&head, int val)
{
    ListNode *node = head;
    while (node->next != nullptr)
    {
        if (node->val == val)
            return true;
        node = node->next;
    }
    return false;
}

// count of node
int count(ListNode *head)
{
    int cnt = 0;
    while (head->next != nullptr)
    {
        ++cnt;
        head = head->next;
    }
    return ++cnt;
}

// delete all
void deleteAll(ListNode *head)
{
    while (head != nullptr)
    {
        ListNode *temp = head;
        head = head->next;
        delete temp;
    }
}

// insert at random position
void insertRandomPos(ListNode *&head, int val, int idx)
{
    if (idx < 0)
        return;
    if (idx == 0)
    {
        insertNode(head, val);
        return;
    }
    ListNode *tempNode = head;
    for (int i = 0; i < idx - 1 && tempNode->next != nullptr; i++)
    {
        tempNode = tempNode->next;
    }
    ListNode *newNode = createNode(val);
    newNode->next = tempNode->next;
    tempNode->next = newNode;
}

bool search(ListNode *&head, int val)
{
    if (head == nullptr)
        return false;
    ListNode *node = head;
    while (node->next != nullptr)
    {
        if (node->val == val)
            return true;
        node = node->next;
    }
    return false;
}

void printList(ListNode *head)
{
    ListNode *x = head;
    while (x->next != nullptr)
    {
        cout << x->val << "->";
        x = x->next;
    }
    cout << x->val << "->NULL\n";
}

ListNode *deleteMiddle(ListNode *head)
{
    if(head == nullptr || head -> next == nullptr) {
        delete head;
        return nullptr;
    }

    // Đếm số lượng node
    ListNode *node = head;
    int cntNode = 0;
    while (node->next != nullptr)
    {
        ++cntNode;
        node = node->next;
    }
    ++cntNode;
    
    if (cntNode == 0) return nullptr;

    // delete node between list
    int index = cntNode / 2;
    ListNode *tmpNode = head;
    for (int i = 0; i < index - 1 && tmpNode->next != nullptr; i++)
    {
        tmpNode = tmpNode->next;
    }
    ListNode *deleteNode = tmpNode->next;
    tmpNode->next = tmpNode->next->next;
    delete deleteNode;
    return head;
}

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

 // pointer slow * 2 = fast : when fast to the last list -> slow pointer is middle
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if (head != nullptr || head->next != nullptr)
            return nullptr;

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = head;
        
        while (fast != nullptr && fast->next != nullptr) {
            prev = slow;
            slow = slow->next;       // 3//4//7
            fast = fast->next->next; // 4//1//6
        }

        // update next of pre (delete node)
        prev->next = slow->next;
        delete slow;
        return head;
    }
};

int main()
{
    ListNode *head = nullptr;
    insertNode(head, 4);
    insertNode(head, 2);
    insertNode(head, 3);
    insertNode(head, 7);
    insertNode(head, 11);
    printList(head);
    deleteMiddle(head);
    printList(head);

    return 0;
}