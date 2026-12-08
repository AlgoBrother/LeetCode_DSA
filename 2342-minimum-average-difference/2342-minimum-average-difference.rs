impl Solution {
    pub fn minimum_average_difference(nums: Vec<i32>) -> i32 {
        let n = nums.len();
        let total_sum: i64 = nums.iter().map(|&x| x as i64).sum();
        let mut left_sum : i64 = 0;
        let mut right_sum : i64 = 0;

        let mut min_diff: i64 = i64::MAX;
        let mut best_idx: usize = 0;

        for (i, &val) in nums.iter().enumerate(){
            left_sum += val as i64;
            let left_avg = (left_sum / (i + 1) as i64);
            
            let right_avg = if i + 1 < n{
                right_sum = total_sum - left_sum;
                (right_sum / (n-i-1)as i64)
            }else{0};

            let diff = (left_avg - right_avg).abs();
            if diff < min_diff{
                min_diff = diff;
                best_idx = i;
            }

        }

        best_idx as i32
    }
}