class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.size();
        if(n != goal.size())
            return false;
        
        string str = s+s;
        auto pos = str.find(goal);

        if(pos != string::npos){
            return true;
        }else{
            return false;
        }

        return false;
    }
};