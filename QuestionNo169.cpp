// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {

//         int element;
//         int cnt = 0;

//         for(int i = 0 ; i < nums.size() ; i++)
//         {
//             if(cnt == 0)
//             {
//                 element = nums[i];
//                 cnt = 0;
//             }

//             if(nums[i] == element)
//             {
//                 cnt++;
//             }
//             else
//             {
//                 cnt--;
//             }
//         }

//         int cnt1 = 0;

//         for(int i =0 ; i < nums.size() ; i++)
//         {
//             if(nums[i] == element)
//             {
//                 cnt1++;
//             }
//         }
//         return element;
        
//     }
// };