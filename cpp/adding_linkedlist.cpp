#include <vector>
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode* temp1;
        ListNode* temp2;
        temp1 = l1;
        temp2 = l2;
        int count1 = 0;
        int count2 = 0;
        ListNode* memory = new ListNode(0,nullptr);

        while (temp1->next != nullptr) {
            temp1 = temp1->next;
            count1++;
        }
        while (temp2->next != nullptr) {
            temp2 = temp2->next;
            count2++;
        }
        if (count1 >= count2) {
            temp1 = l1;
            temp2 = l2;
        }
        else {
            temp2 = l1;
            temp1 = l2;
        }
        

        while (temp1->next != nullptr || temp2->next != nullptr) {
            
            if (temp1->val + temp2->val+memory->val <= 9) {
                temp1->val = temp1->val + temp2->val + memory->val;
                if (temp1->next != nullptr) { temp1 = temp1->next; }
                else { temp1->val = 0; }
                if (temp2->next != nullptr) { temp2 = temp2->next; }
                else { temp2->val = 0; }
                if (memory->val != 0) { memory->val--; }
            }
            else {
                temp1->val = temp1->val + temp2->val + memory->val - 10;
                if (temp1->next != nullptr) { temp1 = temp1->next; }
                else { temp1->val = 0; }
                if (temp2->next != nullptr) { temp2 = temp2->next; }
                else { temp2->val = 0; }
                memory->val = 1;
            }
            
        }
        if (temp1->val + temp2->val + memory->val <= 9) {
            temp1->val = temp1->val + temp2->val + memory->val;
        }
        else {
            temp1->val = temp1->val + temp2->val + memory->val - 10;
            memory->val = 1;
            temp1->next = memory;
        }
        if (count1 >= count2) {
            return l1;
        }
        else {
            return l2;
        }
        
    }
};


int main()
{
    Solution sol;


    ListNode* node1;
    ListNode* node2;
    ListNode* node3;
    ListNode* node4;
    ListNode* node5;

    ListNode* listFinal;

    node5 = new ListNode(9, nullptr);
    node4 = new ListNode(9, node5);
    //node3 = new ListNode(9, node4);
    //node2 = new ListNode(9, node3);
    //node1 = new ListNode(9, node2);

    ListNode* node11;
    ListNode* node22;
    ListNode* node33;


    
    node22 = new ListNode(9, nullptr);
    //node11 = new ListNode(9, node22);

    listFinal = sol.addTwoNumbers(node22, node4);
    
    while (listFinal->next != nullptr) {
        cout << listFinal->val << endl;
        listFinal = listFinal->next;
    }
    cout << listFinal->val << endl;


    //delete node11;
    delete node22;
    delete node5;
    
    delete node4;
    //delete node1;
    //delete node2;
    //delete node3;
}

