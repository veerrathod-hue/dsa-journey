// AI-generated draft. Compile and review before teaching.
#include <iostream>
#include <queue>
#include <stack>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n = 0, k = 0;
    if (!(std::cin >> n >> k)) {
        return 0;
    }

    std::queue<int> q;
    for (int i = 0; i < n; ++i) {
        int task_id = 0;
        std::cin >> task_id;
        q.push(task_id);
    }

    std::stack<int> s;
    // Step 1: Transfer first k elements from queue to stack
    for (int i = 0; i < k; ++i) {
        s.push(q.front());
        q.pop();
    }

    // Step 2: Enqueue stack elements back into the queue (now reversed)
    while (!s.empty()) {
        q.push(s.top());
        s.pop();
    }

    // Step 3: Rotate the remaining (n - k) elements to preserve their relative order
    for (int i = 0; i < n - k; ++i) {
        q.push(q.front());
        q.pop();
    }

    // Step 4: Print the final state of the queue
    bool first = true;
    while (!q.empty()) {
        if (!first) {
            std::cout << ' ';
        }
        std::cout << q.front();
        q.pop();
        first = false;
    }
    std::cout << '\n';

    return 0;
}
