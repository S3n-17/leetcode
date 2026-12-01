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
    bool hasCycle(ListNode *head) {
        vector<ListNode*> addr;
        ListNode *temp=head;
        while(temp!=NULL){
            if(count(addr.begin(),addr.end(),temp->next)!=0){
                return true;
            }
            addr.push_back(temp);
            temp=temp->next;
        }
        return false;
    }
};