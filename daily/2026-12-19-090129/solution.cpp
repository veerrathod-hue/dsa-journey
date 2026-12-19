// AI-generated draft. Compile and review before teaching.
#include <bits/stdc++.h>
#include <iostream>

struct ListNode {
    long long val;
    ListNode* next;
    ListNode(long long v) : val(v), next(nullptr) {}
};

ListNode* removeEveryKth(ListNode* head, int k) {
    if (!head || k <= 0) return head;
    if (k == 1) {
        while (head) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
        }
        return nullptr;
    }

    ListNode dummy(0);
    dummy.next = head;
    ListNode* prev = &dummy;
    ListNode* curr = head;
    int index = 1;

    while (curr) {
        if (index % k == 0) {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
        } else {
            prev = curr;
            curr = curr->next;
        }
        index++;
    }
    return dummy.next;
}

using namespace std;
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, k;
    if (!(std::cin >> n >> k)) return 0;

    ListNode dummy(0);
    ListNode* tail = &dummy;
    for (int i = 0; i < n; ++i) {
        long long val;
        std::cin >> val;
        tail->next = new ListNode(val);
        tail = tail->next;
    }

    ListNode* result = removeEveryKth(dummy.next, k);

    ListNode* curr = result;
    bool first = true;
    while (curr) {
        if (!first) std::cout << ' ';
        std::cout << curr->val;
        first = false;
        ListNode* temp = curr;
        curr = curr->next;
        delete temp;
    }
    std::cout << '\n';

    return 0;
}
