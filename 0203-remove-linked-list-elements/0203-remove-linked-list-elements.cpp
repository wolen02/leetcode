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
    ListNode* removeElements(ListNode* head, int val) {
        
        if(head == nullptr) return nullptr;

        ListNode* temp;

        if(head->val == val){
            temp = removeElements(head->next, val);
        }else{
            temp = new ListNode(head->val);
            temp->next = removeElements(head->next,val);
        }

        return temp;
    }
};