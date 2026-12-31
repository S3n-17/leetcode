class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* tempA = headA;
        ListNode* tempB = headB;

        vector<ListNode*> listA;

        while(tempA != NULL) {
            listA.push_back(tempA);
            tempA = tempA->next;
        }

        while(tempB != NULL) {
            for(auto x : listA) {
                if(x == tempB) {
                    return tempB;
                }
            }
            tempB = tempB->next;
        }

        return NULL;
    }
};