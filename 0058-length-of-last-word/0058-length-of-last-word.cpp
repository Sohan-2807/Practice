class Solution {
public:
    int lengthOfLastWord(string s) {
        int count = 0;
        for(int i = s.size()-1;i>=0;i--){
            if(s[i]==' '){
                if(count>0){
                    return count;
                }
            }
            else{
                count++;
            }
        }
        return count;
    }

    
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna