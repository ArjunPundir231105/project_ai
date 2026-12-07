class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,double>> cars;

        for(int i = 0; i < position.size(); i++) {
            double time = (double)(target - position[i]) / speed[i];
            cars.push_back({position[i], time});
        }

        sort(cars.rbegin(), cars.rend());

        stack<double> st;

        for(auto it : cars) {
            if(st.empty() || it.second > st.top()) {
                st.push(it.second);
            }
        }

        return st.size();
    }
};