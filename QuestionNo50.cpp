// class Solution {
// public:
//     double function(double base, int pow) {
//         if (pow == 1) {
//             return base;
//         }

//         if (pow == 0) {
//             return 1;
//         }

//         if (pow % 2 == 0) {
//             double temp = function(base, pow / 2);
//             return temp * temp;
//         } else {
//             double temp = function(base, pow / 2);
//             return temp * temp * base;
//         }

//         return -1;
//     }

//     double myPow(double x, int n) {

//         if (n > 0) {
//             return function(x , n);
//         }
//         return 1/ function(x , n);
//     }
// };