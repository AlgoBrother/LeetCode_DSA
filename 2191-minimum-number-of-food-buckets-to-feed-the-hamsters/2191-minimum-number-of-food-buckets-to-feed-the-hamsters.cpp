class Solution {
public:
    int minimumBuckets(string arr) {
        int count = 0;
        for(int i = 0; i < arr.size(); i++){
            if(arr[i] != 'H') continue;
            if(i > 0 && arr[i - 1] == 'A') continue;
            else if(i + 1 < arr.size() && arr[i + 1] == '.'){
                arr[i + 1] = 'A';
                count++;
            }else if(i > 0 && arr[i - 1] == '.'){
                arr[i - 1] = 'A';
                count++;
            }else{
                return -1;
            }
        }
        return count;
    }
};