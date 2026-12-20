// class Solution {
// public:
//     vector<int> rearrangeArray(vector<int>& nums) {

//         // contains the equal number of the positive ans the negative elements

//         vector<int> positive;
//         vector<int> negative;

//         int n = nums.size();
//         vector<int> ans(n);
//         for (int i = 0; i < nums.size(); i++) {
//             if (nums[i] < 0) {
//                 negative.push_back(nums[i]);
//             } else {
//                 positive.push_back(nums[i]);
//             }
//         }

//         for (int i = 0; i < n / 2; i++) {
//             ans[2 * i] = positive[i];
//             ans[2 * i + 1] = negative[i];
//         }

//         return ans;
//     }
// };