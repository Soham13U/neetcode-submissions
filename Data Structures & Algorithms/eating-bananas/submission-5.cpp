class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *std::max_element(piles.begin(),piles.end());
        int min_k = r;

        while(l <= r)
        {
            int mid_rate = (l+r)/2;
            cout<<"Using rate: "<<mid_rate<<" ";
            // calculate time taken using mid_rate
            double time = 0;
            for(int i = 0; i<piles.size(); i++)
            {
                int t = (piles[i] + mid_rate - 1)/mid_rate;
                time += t;
                
            }
            cout<<"Using time: "<<time<<" ";
            if (time > h)
            {
                l = mid_rate+1;
            }
            else if(time <= h)
            {
                min_k = min(min_k,mid_rate);
                cout<<"Min_k updated to: "<<min_k<<"\n";
                r = mid_rate-1;
            }
            cout<<"\n";
        }
        return min_k;
    }
};
