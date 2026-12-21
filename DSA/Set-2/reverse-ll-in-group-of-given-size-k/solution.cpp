class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (head == NULL || k == 1)
            return head;

        ListNode* temp = head;
        int count = 0;

        while (temp != NULL) {
            count++;
            temp = temp->next;
        }

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* prevGroup = dummy;

        while (count >= k) {
            ListNode* curr = prevGroup->next;
            ListNode* prev = NULL;

            for (int i = 0; i < k; i++) {
                ListNode* nextNode = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nextNode;
            }

            ListNode* groupStart = prevGroup->next;

            prevGroup->next = prev;
            groupStart->next = curr;

            prevGroup = groupStart;
            count -= k;
        }

        ListNode* ans = dummy->next;
        delete dummy;

        return ans;
    }
};