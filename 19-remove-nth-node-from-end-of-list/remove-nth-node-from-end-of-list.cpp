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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* fwdptr = head;
        ListNode* bhdptr = head;
        
        int i=0;
        for (; i<n && fwdptr != nullptr; i++)
            fwdptr = fwdptr->next;
        
        if (fwdptr == nullptr)
            return head->next;
        
        for (; fwdptr->next != nullptr;fwdptr = fwdptr->next){
            bhdptr = bhdptr->next;
        }
        
        bhdptr->next = bhdptr->next->next;
        return head;
    }
};