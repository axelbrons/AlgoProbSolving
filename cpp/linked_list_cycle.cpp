#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;


struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};
 
class Solution {
public:
    bool hasCycle(ListNode* head) {
        if (head == nullptr || head->next == nullptr) { return false; }

        ListNode* curr = head;
        ListNode* catcher = head;

        while (catcher != nullptr) {
            curr = curr->next;
            if (catcher->next == nullptr || catcher->next->next == nullptr) { return false; }
            else { catcher = catcher->next->next; }
            if (catcher == curr) {
                return true;
            }
        }

        return false;
    }
};


int main()
{
    Solution sol;
    //ListNode* node5 = new ListNode(5);
    //ListNode* node4 = new ListNode(4);
    ListNode* node3 = new ListNode(3);
    ListNode* node2 = new ListNode(2);
    ListNode* node1 = new ListNode(1);

    node1->next = node2;
    node2->next = node3;
    //node3->next = node4;
    //node4->next = node5;
    //node5->next = node2;

    cout << sol.hasCycle(node1);
}