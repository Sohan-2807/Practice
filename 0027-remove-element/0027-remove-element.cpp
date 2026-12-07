class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        vector<int> x;
        for(int i = 0;i<nums.size();i++){
            if(val != nums[i]){
                x.push_back(nums[i]);
                
            }
            else{
                continue;
            }
        }
        int k = x.size();
        for(int i = 0;i<k;i++){
            nums[i] = x[i];
        }
        
        return k;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna