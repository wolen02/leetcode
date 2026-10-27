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
    ListNode* left = nullptr;
    bool isEnd = false;
public:
    bool isPalindrome(ListNode* head) {
        
        if(left == nullptr) left = head;
        if(head == nullptr) return true;
        
        if(isPalindrome(head->next)){
            if(head==left||head->next == left) {
                isEnd = true;
                return true;
            }
            if(isEnd) return true;

            if(left->val == head->val){
                left = left->next;
                return true;
            }else{
                return false;
            }
        }else{
            return false;
        }

    }
};