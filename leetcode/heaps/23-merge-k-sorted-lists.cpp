#include <bits/stdc++.h>

using namespace std;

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
    struct Compare {
        bool operator()(ListNode* a, ListNode* b) { return a->val > b->val; }
    };

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> pq;

        ListNode* head = new ListNode(1);
        ListNode* mover = head;

        for (ListNode* node : lists)
            if (node)
                pq.push(node);

        while (!pq.empty()) {
            ListNode* temp = pq.top();
            pq.pop();
            if (temp->next)
                pq.push(temp->next);
            mover->next = temp;
            mover = mover->next;
        }
        return head->next;
    }
};