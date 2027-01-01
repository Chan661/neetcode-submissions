class MedianFinder {
public:
    priority_queue<int> maxHeap; //always keep the size diff within 1
    priority_queue<int, vector<int>, std::greater<int>> minHeap;

    MedianFinder() {
    }
    
    void addNum(int num) {
        if (maxHeap.size() == 0) { maxHeap.push(num); return; } //first push
        if (num > maxHeap.top()) minHeap.push(num); else maxHeap.push(num); //to the right place

        //balance
        if (minHeap.size() > 1 + maxHeap.size()) { maxHeap.push(minHeap.top()); minHeap.pop(); }
        else if (maxHeap.size() > 1 + minHeap.size()) { minHeap.push(maxHeap.top()); maxHeap.pop();}
    }
    
    double findMedian() {
        if (maxHeap.size() > minHeap.size()) return maxHeap.top();
        if (maxHeap.size() < minHeap.size()) return minHeap.top();
        return maxHeap.top()/ 2.0 + minHeap.top() / 2.0;
    }
};
