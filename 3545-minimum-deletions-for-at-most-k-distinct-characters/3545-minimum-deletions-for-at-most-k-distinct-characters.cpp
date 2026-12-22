class Solution {
public:
    int minDeletion(string s, int k) {
        sort(s.begin(), s.end());
        map<char, int> mp;
        for (char ch : s) {
            mp[ch]++;
        }
        int ans=0;
        int dist = mp.size();
        if (k >= dist)
            return 0;
        int extra = dist-k;
        vector<int>cnt;
        for(auto &x:mp){
            cnt.push_back(x.second);

        }
        sort(cnt.begin(),cnt.end());
        int i=0;
        while(extra-- && i<cnt.size()){
            ans+=cnt[i];
            i++;
        }

        return ans;
    }
};