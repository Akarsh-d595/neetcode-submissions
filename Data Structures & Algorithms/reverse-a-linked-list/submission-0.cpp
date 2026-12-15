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
    ListNode* reverseList(ListNode* head) {
        if (head == nullptr) return nullptr;

        stack<ListNode*> st;
        ListNode* curr = head;

        // 1. Push all nodes onto the stack
        while (curr != nullptr) {
            st.push(curr);
            curr = curr->next;
        }

        // 2. Pop the top node as the new head
        ListNode* newHead = st.top();
        st.pop();
        curr = newHead;

        // 3. Pop remaining nodes one by one and re-link next pointers
        while (!st.empty()) {
            curr->next = st.top();
            st.pop();
            curr = curr->next;
        }

        // 4. Terminate the new tail
        curr->next = nullptr;

        return newHead;
        
    }
};
