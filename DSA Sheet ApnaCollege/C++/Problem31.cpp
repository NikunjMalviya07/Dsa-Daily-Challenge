// Leetcode 142 

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {

        ListNode* slow = head;
        ListNode* fast = head;

        if(slow == NULL || slow->next == NULL) {
            return NULL;
        }

        while(fast != NULL && fast->next != NULL)  {
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) break;
        }       

        if(slow != fast) {
            return NULL;
        }

        slow = head;

        if(slow == fast) {
            while(fast->next != slow) {
                fast = fast->next;
            }
        } else {
            while(slow->next != fast->next) {
                slow = slow->next;
                fast = fast->next;
            }
        }

        return fast->next;
    }
};