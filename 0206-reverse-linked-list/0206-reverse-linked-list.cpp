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
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        
        if(head == nullptr) return nullptr;
        if(head->next == nullptr) return new ListNode(head->val);

        ListNode* temp = reverseList(head->next);
        ListNode* cur = temp;

        while(cur->next != nullptr){
            cur = cur->next;
        }

        cur->next = new ListNode(head->val); 

        return temp;

    }
};