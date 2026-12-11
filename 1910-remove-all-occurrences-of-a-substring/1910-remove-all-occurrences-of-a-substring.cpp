class Solution {
public:
    string removeOccurrences(string s, string part) {
        int len = part.size();
        while(s.find(part)<s.size()){
            int st= s.find(part);
            s.erase(st,len);
        }

        return s;
    }
};