
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& vec, int target) {

        vector<vector<int>> ans;
        int n = vec.size();

        sort(vec.begin(), vec.end());

        for(int i = 0; i < n-3; i++) {

            if(i > 0 && vec[i] == vec[i-1])
                continue;

            for(int j = i+1; j < n-2; j++) {

                if(j > i+1 && vec[j] == vec[j-1])
                    continue;

                int st = j+1;
                int end = n-1;

                while(st < end) {

                    long long sum = (long long)vec[i] + vec[j] + vec[st] + vec[end];

                    if(sum == target) {

                        ans.push_back({vec[i], vec[j], vec[st], vec[end]});

                        st++;
                        end--;

                        while(st < end && vec[st] == vec[st-1])
                            st++;

                        while(st < end && vec[end] == vec[end+1])
                            end--;
                    }
                    else if(sum > target) {
                        end--;
                    }
                    else {
                        st++;
                    }
                }
            }
        }

        return ans;
    }
};
