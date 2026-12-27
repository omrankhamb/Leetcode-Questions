// class Solution {
// public:
//     int mySqrt(int x) {

//         int ans = 0;
//         int left = 1;
//         int right = x/2 + 1;
//         int mid = 0;

//         while(left<=right)
//         {
//             mid = (left + right)/2;

//             long long sqr = (long long)mid * mid;

//             if((int)sqr == x)
//             {
//                 return mid;
//             }
//             else if(sqr > x)
//             {
//                 right = mid - 1;
//             }
//             else
//             {
//                 left = mid + 1;
//             }
//         }

//         return right;
        
//     }
// };