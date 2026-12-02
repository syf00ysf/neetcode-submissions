class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>> max_heap;

        for(int num : nums){
            max_heap.push(num);
        }
        int t = 1;
        while(!max_heap.empty()){
            if(t == k){
                return max_heap.top();
            }
            max_heap.pop();
            t++;
        }
    }
};
