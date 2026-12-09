class MedianFinder {
    priority_queue<int> left;                             // Max-heap for smaller half
    priority_queue<int, vector<int>, greater<int>> right; // Min-heap for larger half

public:
    MedianFinder() {}

    void addNum(int num) {
        // 1. Insert into the appropriate half
        if (left.empty() || num <= left.top()) {
            left.push(num);
        } else {
            right.push(num);
        }

        // 2. Rebalance so left.size() is always equal to right.size() or right.size() + 1
        if (left.size() > right.size() + 1) {
            right.push(left.top());
            left.pop();
        } else if (right.size() > left.size()) {
            left.push(right.top());
            right.pop();
        }
    }

    double findMedian() {
        if (left.size() == right.size()) {
            return (left.top() + right.top()) / 2.0;
        }
        return left.top();
    }
};