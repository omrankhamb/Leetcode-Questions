// class Solution {
// public:
//     vector<int> replaceElements(vector<int>& arr) {
//         int n = arr.size();
//         vector<int> ans(n , -1);
//         // Approach : 
//         //              Comeback from the backward of the araray
//         int maxAns = arr[n - 1];
//         for(int i = n-2 ; i >= 0 ; i--)
//         {
//             ans[i] = maxAns;
//             maxAns = max(maxAns , arr[i]);
//         }

//         return ans;
        
//     }
// };