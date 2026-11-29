class Solution {
public:

    static bool myComparator(pair<char,int> a, pair<char,int> b){
        if(a.second < b.second){
            return true;
        }
        return false;
    }

    string frequencySort(string s) {
        map<char,int> mpp;
        string ans = "";
        for(int i=0; i<s.size(); i++){
            mpp[s[i]]++;
        }

        int m = mpp.size();

        for(int i=0; i<m; i++){
            auto maxEl = max_element(mpp.begin(), mpp.end(), myComparator);
            while(maxEl->second--){
                ans += maxEl->first;
            }
            mpp.erase(maxEl);
        }
        return ans;
    }
};