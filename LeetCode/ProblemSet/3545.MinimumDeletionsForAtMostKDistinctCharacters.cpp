class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(auto& ch : s){
            mp[ch]++;
        }

        vector<int> freq;

        for(auto& a : mp){
            freq.push_back(a.second);
        }

        sort(freq.begin(), freq.end());

        int remove = freq.size() - k;

        int ans = 0;

        for(int i = 0; i < remove; i++){
            ans += freq[i];
        }

        return ans;
    }
};