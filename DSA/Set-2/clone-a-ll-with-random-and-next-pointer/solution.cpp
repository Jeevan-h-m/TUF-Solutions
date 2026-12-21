class Solution {
public:
    ListNode* copyRandomList(ListNode* head) {
        if (head == NULL)
            return NULL;

        unordered_map<ListNode*, ListNode*> mp;

        ListNode* temp = head;

        // Create copied nodes
        while (temp != NULL) {
            mp[temp] = new ListNode(temp->val);
            temp = temp->next;
        }

        // Connect next and random pointers
        temp = head;

        while (temp != NULL) {
            mp[temp]->next = (temp->next == NULL) ? NULL : mp[temp->next];

            mp[temp]->random = (temp->random == NULL) ? NULL : mp[temp->random];

            temp = temp->next;
        }

        return mp[head];
    }
};