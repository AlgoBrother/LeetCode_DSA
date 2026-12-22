class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        set<int> ans;
        for(int& num : nums){
            auto it = ans.lower_bound(num);
            if(it != ans.end()){
                ans.erase(it);
            }

            ans.insert(num);

        }


        return ans.size();


    
    }
};