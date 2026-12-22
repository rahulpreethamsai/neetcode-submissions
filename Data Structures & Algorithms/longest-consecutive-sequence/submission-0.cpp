class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(), nums.end());
        int maxi = 0;
        for(int num : s){
            if(s.find(num - 1) == s.end()){
                int currentNum = num;
                int streak = 1;
                while(s.find(currentNum + 1) != s.end()){
                    currentNum++;
                    streak++;
                }
                maxi = max(maxi, streak);
            }
        }
        return maxi;
    }
};
