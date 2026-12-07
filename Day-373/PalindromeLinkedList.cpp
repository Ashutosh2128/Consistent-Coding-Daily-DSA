class Solution {
public:
    ListNode* findMid(ListNode* & head, ListNode* &midPrev) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast) {
            fast = fast -> next;

            if(fast) {
                fast = fast -> next;
                midPrev = slow;
                slow = slow -> next;
            }
        }

        return slow;
    }

    ListNode* reverse(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while(curr) {
            ListNode* forward = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = forward;
        }

        return prev;
    }

    bool isPalindrome(ListNode* head) {
        if(!head -> next) return true;

        ListNode* midPrev;
        ListNode* mid = findMid(head, midPrev);

        // cout << midPrev -> val << " " << mid -> val << endl;

        midPrev -> next = nullptr;
        ListNode* midRev = reverse(mid);

        ListNode* temp1 = head;
        ListNode* temp2 = midRev;

        while(temp1) {
            if(temp1 -> val != temp2 -> val) return false;
            temp1 = temp1 -> next;
            temp2 = temp2 -> next;
        }

        return true;
    }
};