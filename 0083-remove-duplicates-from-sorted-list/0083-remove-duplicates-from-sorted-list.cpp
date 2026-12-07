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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode*temp = head;
        if(head==NULL){
            return NULL;
        }
        if(head->next == NULL){
            return head;
        }
        while(temp->next!=NULL){
            if(temp->val == temp->next->val){
                
                temp->next = temp->next->next;
                
            }
            else{
                temp = temp->next; 
            }
        }
        
        return head;    
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna