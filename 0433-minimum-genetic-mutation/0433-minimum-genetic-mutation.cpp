class Solution {
public:
    int minMutation(string s, string e, vector<string>& bank) {
        int n = bank.size();

        unordered_map<string ,int> mp;

        for(auto word: bank){
            mp[word]=0;
        }

        if(mp.find(e)==mp.end()) return -1;

        queue<string> q;
        q.push(s);
        mp[s]=1;

        int level=0;

        while(!q.empty()){
            int sz=q.size();

            while(sz--){
                string node = q.front();
                q.pop();

                if(node==e) return level;

                for(int i=0; i<8; i++){
                    string temp=node;
                    string change = "ACGT";

                    for(char ch : change){
                        temp[i]=ch;

                        if(mp.find(temp)!=mp.end() && !mp[temp]){
                            mp[temp]=1;
                            q.push(temp);
                        }
                    }
                }
            }
            level++;
        }

        return-1;
    }
};