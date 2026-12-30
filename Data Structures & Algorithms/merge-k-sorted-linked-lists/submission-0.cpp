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
#include<queue>
#include<vector>

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto cmp = [](ListNode* a, ListNode* b) { return a->val > b->val; };
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);
        for (ListNode* ls : lists) if (ls) pq.push(ls);

        ListNode dummy(0), *cur = &dummy;
        while (!pq.empty()) {
            cur->next = pq.top();
            if (pq.top()->next) pq.push(pq.top()->next);
            pq.pop(); cur = cur->next;
        } return dummy.next;
    }
};
