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
    ListNode* reverseBetween(ListNode* head, int left, int right) 
    {
        if(!head)
          return head;
        
        ListNode dummy; ListNode *tail = &dummy;

        tail->next = head;

        int diff = abs(right - left + 1); 

        while(tail->next != nullptr && left-- > 1)
        {
            tail = tail->next;
        }

        ListNode *curr = nullptr, *prev = nullptr;

        if(tail->next != nullptr)
          curr = tail->next;
        
        //cout << "val :" << curr->val << "\n";

        while(curr != nullptr && diff-- > 0)
        {
            ListNode *next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        } 
        
        if(tail->next != nullptr)
        {
            tail->next->next = curr;
        }

        tail->next = prev;

        return dummy.next;
    }
};