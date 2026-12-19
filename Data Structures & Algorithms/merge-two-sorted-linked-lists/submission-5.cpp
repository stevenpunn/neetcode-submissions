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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        // point a node to a dummy node
        ListNode dummy(0);
        ListNode* node = &dummy;

        while(list1 && list2){
            // compare the value of each list
            // attach the smaller node to node.next
            if (list1->val < list2->val){
                node->next = list1;
                // then move to the next value in the chosen list, compare again
                list1 = list1->next;
            } else {
                node->next = list2;
                list2 = list2->next;
            }
            // move the node to node.next
            node = node->next;
        }

        // when 1 list becomes empty, attach the remaining nodes of the other list to node.next
        if (list1){
            node->next = list1;
        } else {
            node->next = list2;
        }
        return dummy.next;
    }
};
