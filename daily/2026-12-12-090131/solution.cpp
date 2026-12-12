// AI-generated draft. Compile and review before teaching.
#include <bits/stdc++.h>
#include <iostream>

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* segregateEvenOdd(ListNode* head) {
    ListNode evenDummy(0);
    ListNode oddDummy(0);
    ListNode* evenTail = &evenDummy;
    ListNode* oddTail = &oddDummy;
    ListNode* curr = head;

    while (curr != nullptr) {
        if (curr->val % 2 == 0) {
            evenTail->next = curr;
            evenTail = evenTail->next;
        } else {
            oddTail->next = curr;
            oddTail = oddTail->next;
        }
        curr = curr->next;
    }

    oddTail->next = nullptr;
    evenTail->next = oddDummy.next;
    return evenDummy.next != nullptr ? evenDummy.next : oddDummy.next;
}

using namespace std;
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    if (!(std::cin >> n) || n <= 0) return 0;
    ListNode dummy(0);
    ListNode* tail = &dummy;
    for (int i = 0; i < n; ++i) {
        int val;
        std::cin >> val;
        tail->next = new ListNode(val);
        tail = tail->next;
    }
    ListNode* result = segregateEvenOdd(dummy.next);
    ListNode* curr = result;
    bool first = true;
    while (curr != nullptr) {
        if (!first) std::cout << ' ';
        std::cout << curr->val;
        first = false;
        curr = curr->next;
    }
    std::cout << '\n';
    return 0;
}
