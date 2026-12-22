class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> m;
        for(auto ch:s) {
            m[ch]++;
        }
        vector<int> freq;
        for(auto it:m) {
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        int ans=0;
        int n=freq.size();
        for(int i=0;i<n-k;i++) {
            ans+=freq[i];
        }
        return ans;
    }
};