
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& vec) {

        int n = vec.size();
        vector<vector<int>> ans;

        sort(vec.begin(), vec.end());

        for(int i = 0; i < n; i++) {

            if(i > 0 && vec[i] == vec[i-1]) {
                continue;
            }

            int st = i + 1;
            int end = n - 1;

            while(st < end) {

                int sum = vec[i] + vec[st] + vec[end];

                if(sum == 0) {

                    ans.push_back({vec[i], vec[st], vec[end]});

                    st++;
                    end--;

                    while(st < end && vec[st] == vec[st-1]) {
                        st++;
                    }

                    while(st < end && vec[end] == vec[end+1]) {
                        end--;
                    }
                }

                else if(sum > 0) {
                    end--;
                }

                else {
                    st++;
                }
            }
        }

        return ans;
    }
};
