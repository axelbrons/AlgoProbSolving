#include <iostream>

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
    void reorderList(ListNode* head) {

        // find the mid of the list
        ListNode* slow = head;
        ListNode* fast = head;
        
        while (fast != nullptr && fast->next != nullptr) {
            
            fast = fast->next->next;
            slow = slow->next;
        }

        // inverse the second halves
        ListNode* curr = slow->next;
        ListNode* prev = slow->next = nullptr;

        while (curr != nullptr) {
            ListNode* memory = curr->next;
            curr->next = prev;
            prev = curr;
            curr = memory;
        }
        curr = prev;

        // and finally reorder everything
        
        ListNode* l = head;
        ListNode* r = prev;

        while (r != nullptr) {
            ListNode* tl = l->next;
            ListNode* tr = r->next;
            r->next = tl; //ici
            l->next = r;
            l = tl;
            r = tr;
        }        
    }
};

int main()
{
    //ListNode* node6 = new ListNode(6);
    ListNode* node5 = new ListNode(5);
    ListNode* node4 = new ListNode(4,node5);
    ListNode* node3 = new ListNode(3,node4);
    ListNode* node2 = new ListNode(2,node3);
    ListNode* node1 = new ListNode(1,node2);

    Solution sol;
    sol.reorderList(node1);

    // Print the list
    
    while (node1->next != nullptr) {
        cout << node1->val << endl;
        node1 = node1->next;
    }
    cout << node1->val << endl;

}
