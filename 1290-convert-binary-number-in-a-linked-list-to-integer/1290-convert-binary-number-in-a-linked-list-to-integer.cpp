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
    int getDecimalValue(ListNode* head) {
        string num="";
        int s=0, ans=0;
        ListNode* temp=head;

        while(temp!=NULL){
            num=num+to_string(temp->val);
            s++;
            temp=temp->next;
        }

        for(int i=0; i<s; i++){
            ans=ans+((int)pow(2,i)*(num[s-1-i]-'0'));
        }

        return ans;
    }
};
