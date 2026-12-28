class NumArray {
public:
    vector<int> prefix;

    NumArray(vector<int>& nums) {
        int curr_sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            curr_sum += nums[i];
            prefix.push_back(curr_sum);
        }
    }

    int sumRange(int left, int right) {
        if(left == 0) {
            return prefix[right];
        }

        return prefix[right] - prefix[left - 1];
        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */