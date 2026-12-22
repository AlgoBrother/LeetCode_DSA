class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(26, 0);
        for(char& c : s){
            count[c - 'a']++;
        }

        sort(count.begin(), count.end(), greater<int>());
        return accumulate(count.begin() + k, count.end(), 0);
    }
};