// class Solution {
// public:
//     vector<int> searchRange(vector<int>& nums, int target) {

//         int leftPos = -1;
//         int rightPos = -1;
//         bool present = true;
//         // Lower Boud
//         int left = 0;
//         int right = nums.size() - 1;
//         while (left <= right) {
//             int mid = (left + right) / 2;

//             if (nums[mid] == target) {
//                 rightPos = mid;
//                 present = false;
//             }

//             if (nums[mid] >= target) {
//                 leftPos = mid;
//                 right = mid - 1;
//             } else {
//                 left = mid + 1;
//             }
//         }

//         if(present)
//         {
//             return {-1 , -1};
//         }

//         left = 0;
//         right = nums.size() - 1;
//         int temp = -1;

//         // upper Bound
//         while (left <= right) {
//             int mid = (left + right) / 2;

//             if (nums[mid] > target) 
//             {
//                 temp = mid;
//                 right = mid - 1;

//             }else 
//             {
//                 left = mid + 1;
//             }
//         }

//         rightPos = left-1;
//         if(temp > 0 && nums[temp-1] == target)
//         {
//             rightPos = temp-1;
//         }

//         return {leftPos , rightPos};
//     }
// };
