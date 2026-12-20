#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
    
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if (head == nullptr) { return {}; }
        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* memory;
        int i = 0;
        while (curr->next != nullptr) {

            memory = curr->next;
            curr->next = prev;
            prev = curr;
            curr = memory;
            i++;
            
        }
        curr->next = prev;

        return curr;
    }
};

int main()
{
    Solution sol;
    ListNode* node5 = new ListNode(5);
    ListNode* node4 = new ListNode(4, node5);
    ListNode* node3 = new ListNode(3, node4);
    ListNode* node2 = new ListNode(2,node3);
    ListNode* node1 = new ListNode(1, node2);

    ListNode* alpha;

    alpha = sol.reverseList(node1);

    // Print linked list

    while (alpha->next != nullptr) {
        cout << alpha->val << endl;
        alpha = alpha->next;
    }
    cout << alpha->val << endl;
}