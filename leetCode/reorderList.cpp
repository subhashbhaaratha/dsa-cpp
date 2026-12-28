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
    void reorderList(ListNode* head) {
        
        ListNode* slow = head ;
        ListNode* fast = head->next ;
        while(fast != nullptr && fast->next != nullptr)
        {
            fast = fast->next->next ; 
            slow = slow->next ;
        }
        ListNode* curr = slow->next ;
        ListNode* prev = nullptr ;
        while(curr != nullptr)
        {
            ListNode* nextNode = curr->next ;
            curr->next = prev ;
            prev = curr ;
            curr = nextNode ;
        }
        ListNode* p1  = head ;
        ListNode* p2 = prev ;
        slow->next = nullptr ;
        while(p2 != nullptr)
        {
            ListNode* temp1 = p1->next ;
            ListNode* temp2 = p2->next ;
            p1->next = p2 ;
            p2->next = temp1 ;
            p1= temp1 ;
            p2 = temp2 ;
        }
        
    }
};