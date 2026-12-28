class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set;
        int ans = 0;
        for (int n : nums)
        {
            set.insert(n);
        }
        for(int n: set)
        {
            

            if(set.find(n-1) == set.end())
            {
                //it is a possible starting point for the largest subsequence
                int l = 0;
                while(set.find(n+l) != set.end())
                {
                  
                    l++;
                    
                }
                
                 ans = max(ans,l);                
            }
           
        }
        return ans;
    }

};
