// #include<iostream>
// using namespace std;

// class Solution
// {
//     public : 
//         void functioin()
//         {
//             int longest = INT_MIN;
//             int leastSmaller = INT_MIN;
//             int Cnt = 0;
            

//             for(int i = 0 ; i < n ; i++)
//             {
//                 // from here the sequence is start
//                 if(nums[i] - 1 == leastSmaller)
//                 {
//                     cnt +=1 ;
//                     leastSmaller = nums[i];
//                 }
//                 // Consider the same number of elment is present
//                 else if(leastSmaller != nums[i])
//                 {
//                     leastSmaller = nums[i];
//                     cnt = 1;
//                 }

//                 largest = max(largest , cnt);
//             }

//         }
// };