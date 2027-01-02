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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        //check if k nodes exist in a group
        int count = 0;
        while(count < k){
            if(temp == NULL){
                return head;
            }
            temp = temp->next;
            count++;
        }

        //recursively call for rest of LL
       ListNode* previous = reverseKGroup(temp, k);

       //reverse the current group
       temp = head, count = 0;
       while(count < k){
      ListNode* next = temp->next;
      temp->next = previous;
        
      previous = temp;
      temp = next;
        count++;
       }
    return previous;
    }
};