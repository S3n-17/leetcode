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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        int c=1;
        ListNode* temp1=list1;
        ListNode* temp2=list2;
        while(temp1->next!=NULL){
            if(c==a){
                ListNode* n=temp1->next;
                temp1->next=list2;
                while(temp2->next!=NULL){
                    temp2=temp2->next;
                }
                while(c<=b){
                    n=n->next;
                    c++;
                }
                temp2->next=n;
                break;
            }
            temp1=temp1->next;
            c++;
        }
        return list1;
    }
};