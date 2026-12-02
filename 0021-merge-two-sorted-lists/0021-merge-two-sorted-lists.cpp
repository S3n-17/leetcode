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
        ListNode* temp = list1;
        int i;
        if(list1 == NULL) {
            return list2;
        }
        
        if(list2 == NULL) {
            return list1;
        }
        
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=list2;
        vector<int> store;
        temp=list1;
        i=0;
        while(temp != NULL){
            store.push_back(temp->val);
            temp=temp->next;
        }
        sort(store.begin(),store.end());
        temp=list1;
        i=0;
        while(i<size(store) && temp!=NULL){
            temp->val=store[i];
            i++;
            temp=temp->next;
        }
        return list1;
    }
};