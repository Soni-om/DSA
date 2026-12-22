class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int> f(26, 0), cnt;
        for (char c : s) f[c - 'a']++;

        for (int x : f) if (x > 0) cnt.push_back(x);
        
        if (cnt.size() <= k) return 0;

        sort(cnt.begin(), cnt.end());
        int ans = 0;
        for (int i = 0; i < cnt.size() - k; i++) ans += cnt[i];
        return ans;



























        // map<int, int> ma;
        // int ans = 0;
        // int dis = 0;
        // int cout = 1;
        // int sum = 0; // stor total frq.. 
        // int minfrq = INT_MAX;
        // for(int i: s){
        //     ma[i]++;
        // }

        // for(auto i: ma){
        //     if((int)i.first -1 == dis){
        //         cout++;
        //     }else{

        //         dis = (int)i.first;
        //     }
        // }

        // if((cout - k) <= 0){
        //     return 0;
        // }

        // int d = 0;
        // for(auto i: ma){
        //     if(d != cout){
        //         sum += i.second;
        //         if(minfrq > i.second){
        //             minfrq = i.second;
        //         }
        //         d++;
        //     }else{
        //         break;
        //     }
        // }



        // return sum - minfrq;
        
    }
};