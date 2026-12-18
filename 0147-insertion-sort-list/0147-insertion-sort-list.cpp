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
    ListNode* insertionSortList(ListNode* head) 
    {
        ListNode dummy(0);
        ListNode* curr = head;

        while (curr)
        {
            //Get next val
            ListNode* next = curr->next;

            //start at front of list.
            ListNode* prev = &dummy;

            //Next is valid & the prev val is less then curr val
            while (prev->next && prev->next->val < curr->val) 
            {
                prev = prev->next;
            }

            curr->next = prev->next;
            prev->next = curr;
            
            //Move pointer in front
            curr = next;
        }

        return dummy.next;
    }
private:

};