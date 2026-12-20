#include <iostream>
#include <algorithm>

using namespace std;

  
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (head->next == nullptr) { return {}; }
        n--;
        ListNode* first = head;
        ListNode* second = head;
        ListNode* prev = nullptr;
        bool isFirstPassage = true;
        while (first->next != nullptr) {
            if (n == 0) {
                if (!isFirstPassage) {
                    prev = prev->next;
                }
                else {
                    prev = head;
                    isFirstPassage = false;
                }
                second = second->next;
            }
            else { n--; }
            first = first->next;
        }
        if (prev == nullptr) {
            head = head->next;
        }
        else {
            prev->next = second->next;
        }

        return head;

    }
};

int main()
{
    Solution sol;

    ListNode* node5 = new ListNode(5);
    ListNode* node4 = new ListNode(4,node5);
    ListNode* node3 = new ListNode(3, node4);
    ListNode* node2 = new ListNode(2, node3);
    ListNode* node1 = new ListNode(1,node2);

    node1 = sol.removeNthFromEnd(node1, 2);

    // Print the list
    while (node1->next != nullptr) {
        cout << node1->val << endl;
        node1 = node1->next;
    }
    cout << node1->val << endl;

}