class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        stack<int> st;
        int i = 0;
        while (i < n) {
            bool alive = true;
            while (!st.empty() && st.top() > 0 && asteroids[i] < 0) {
                if (st.top() < abs(asteroids[i])) {
                    st.pop();
                } else if (st.top() == abs(asteroids[i])) {
                    st.pop();
                    alive = false;
                    break;
                } else {
                    alive = false;
                    break;
                }
            }
            if (alive) {
                st.push(asteroids[i]);
            }
            i++;
        }
        vector<int> ans;
        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};