class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        ListNode* temp = head;
        int length = 0;

        while(temp) {
            length++;
            temp = temp -> next;
        }
        
        vector<ListNode*> ans(k, NULL);

        int eachListSize = length / k;
        int extraParts = length % k;

        ListNode* it = head;
        for(int i = 0; i < k && it; i++) {
            ans[i] = it;

            int partSize = eachListSize + (extraParts > 0 ? 1 : 0);
            extraParts--;

            for(int i = 0; i < partSize-1; i++) {
                if(it) it = it -> next;
                else break;
            }

            ListNode* next = it ? it -> next : NULL;
            if(it) it -> next = NULL;
            it = next;
        }

        return ans;
    }
};