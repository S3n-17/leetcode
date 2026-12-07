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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int c=0;
        ListNode* temp = head;
        while(temp!=NULL){
            c++;
            temp=temp->next;
        }
        if(c==n){
            head=head->next;
            return head;
        }
        temp=head;
        int i=0;
        while(temp!=NULL){
            if(i==c-n-1){
                temp->next=temp->next->next;
                temp=temp->next;
                break;
            }
            else{
                temp=temp->next;
                i++;
            }
            
        }
        return head;
    }
};