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
    ListNode* middleNode(ListNode* head) {
        ListNode* n= head;
        int count=0;
        while(n != nullptr) {
            
                count++;
            
            n=n->next;
        }
       int mid= count/2;
        n=head;
        for(int i=0;i<mid;i++) {
            n=n->next;
        }
      return n;  
    }
};