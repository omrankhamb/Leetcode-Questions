// class Solution {
// public:
//     vector<int> getRow(int rowIndex) {
//         long res = 1;
//         vector<int> temp;
//         temp.push_back(res);
//         rowIndex++;
//         for (long i = 1; i < rowIndex; i++) {
//             res = res * (rowIndex - i);
//             res = res / i;
//             temp.push_back(res);
//         }

//         return temp;
//     }
// };