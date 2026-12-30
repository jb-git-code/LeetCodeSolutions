class Solution {
public:
    string minWindow(string s, string t) {
        if(s.size() < t.size()) return "";
        string ans ;
        int n = s.size();
        unordered_map<char,int> main;
        for(auto c : t){
            main[c]++;
        }
        int i = 0 , j = 0;
        int have = 0 , need = main.size();
        int start = 0 ;
        int minL = INT_MAX;
        unordered_map<char,int> curr;
        while(j < n){
            curr[s[j]]++;
            if(main.count(s[j]) && main[s[j]] == curr[s[j]]) have++;
            while(have == need){
                if(j - i + 1 < minL){
                    minL = j - i + 1;
                    start = i;
                }
                curr[s[i]]--;
                if(main.count(s[i]) && curr[s[i]] < main[s[i]]) have--;
                
                i++;
            }
            j++;
        }

        return minL == INT_MAX ?  "" :s.substr(start , minL);
    }
};