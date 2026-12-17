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
        // iterate by flipping pointers one step at a time
        // go left to right, redirect its next pointer to point behind it

        // curr = current node we're processing
        // prev = node that should come next after curr once reversed
        // temp = original next node 
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr){
            ListNode* temp = curr->next;    // save the next node
            curr->next = prev;              // reverse the pointer, 
            prev = curr;                    // move prev to current
            curr = temp;                    // move curr to temp
        }
        return prev;  // prev is now the new head
    }
};
