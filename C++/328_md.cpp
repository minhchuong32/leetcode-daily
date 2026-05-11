#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int val) : val(val), next(nullptr) {}
    ListNode(int val, ListNode* next) : val(val), next(next) {}
};

ListNode* oddEvenList(ListNode* head) {
    if(head == nullptr) return nullptr;

    ListNode *oddNode = head;
    ListNode *evenNode = head->next;
    ListNode *evenFirstNode = head->next;

    while(evenNode != nullptr && evenNode->next != nullptr) {
        oddNode->next = oddNode->next->next;
        oddNode = oddNode->next;

        evenNode->next = evenNode->next->next;
        evenNode = evenNode->next;
    }

    oddNode->next = evenFirstNode;
    return head;
}

// Hàm in danh sách liên kết
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val;
        if (head->next) cout << " -> ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // Tạo danh sách liên kết: [1, 2, 3, 4, 5]
    ListNode* head = new ListNode(1,
                     new ListNode(2,
                     new ListNode(3,
                     new ListNode(4,
                     new ListNode(5)))));

    cout << "Danh sách ban đầu: ";
    printList(head);

    // Gọi hàm oddEvenList
    head = oddEvenList(head);

    cout << "Danh sách sau khi nhóm lẻ/chẵn: ";
    printList(head);

    return 0;
}
