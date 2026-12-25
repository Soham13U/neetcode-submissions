class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> pair;
        for (int i = 0; i< position.size(); i++)
        {
            pair.push_back({position[i],speed[i]});
        }
        sort(pair.rbegin(),pair.rend());
        stack<double> s;
        double  time = (double)(target - pair[0].first)/pair[0].second;
        s.push(time);

        for (int i = 1; i< pair.size(); i++)
        {   
            double  time = (double)(target - pair[i].first)/pair[i].second;
            if (time <= s.top())
            {
                //car joins fleet
                continue;
            }
            else
            {
                //car creates its own fleet
                s.push(time);
            }

            
        }
        return s.size();
    }
};
