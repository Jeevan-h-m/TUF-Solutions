class Solution {
public:
    ListNode* merge(ListNode* a, ListNode* b) {
        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        while (a != NULL && b != NULL) {
            if (a->val <= b->val) {
                temp->child = a;
                a = a->child;
            }
            else {
                temp->child = b;
                b = b->child;
            }

            temp = temp->child;
            temp->next = NULL;
        }

        if (a != NULL)
            temp->child = a;
        else
            temp->child = b;

        ListNode* ans = dummy->child;
        delete dummy;

        return ans;
    }

    ListNode* flattenLinkedList(ListNode* head) {
        if (head == NULL || head->next == NULL)
            return head;

        head->next = flattenLinkedList(head->next);

        return merge(head, head->next);
    }
};