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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int s = size(lists);
        vector<int> arr;
        ListNode* temp = new ListNode(0);
        for(int i=0; i<s; i++){
            temp = lists[i];
            while(temp!=NULL){
                arr.push_back(temp->val);
                temp=temp->next;
            }
        }
        sort(arr.begin(),arr.end());
        if(arr.size()==0){
            return NULL;
        }
        ListNode* newList = new ListNode(arr[0]);
        temp = newList;
        for(int i=1; i<size(arr); i++){
            temp->next= new ListNode(arr[i]);
            temp=temp->next;
        }
        return newList;
    }
    
};