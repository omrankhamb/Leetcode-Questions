class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // first finding the peek from the array

        if(nums.size() == 1)
        {
            return;
        }

        int index = nums.size()-1, n = nums.size();

        for(int i = n - 2 ; i >=0 ; i--)
        {  
            cout<<nums[i] <<" "<<nums[i+1]<<endl;
            if(nums[i] <nums[i+1])
            {
                index = i;
                break;
            }
        }


        if(index == nums.size() - 1)
        {
            sort(nums.begin() , nums.end());
            return;
        }

        cout<<"index is : "<<index<<endl<<nums[index]<<endl;
        // swap withe th nearest greater element

        int ans = nums[index];
        int idx = index;
        // it should be greater then nums[index] nut the nearest one
        for(int i = index + 1 ; i < nums.size() ; i++)
        {
            if(nums[i] > ans)
            {
                ans = min(ans , nums[i]);
                idx = i;
            }
        }

        cout<<"The elemnt is : "<<nums[idx];
        

        // the sort the remainig element after the index
        swap(nums[index] , nums[idx]);
        sort(nums.begin() + index + 1 ,nums.end());
        
    }
};