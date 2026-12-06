class Solution {
public:
    int ladderLength(string s, string e, vector<string>& words) {
        int n = words.size();

        unordered_map<string , int> visited;

        for(auto word: words){
            visited[word]=0;
        }
        
        if(visited.find(e)==visited.end()) return 0;

        queue<string> q;
        q.push(s);
        visited[s]=1;

        int level=1;


        while(!q.empty()){
            int sz= q.size();

            while(sz--){
                string node = q.front();
                q.pop();

                if(node==e) return level;

                for(int i=0; i<node.size(); i++){
                    string temp = node;

                    for(char ch ='a'; ch<='z'; ch++){
                        temp[i]=ch;
                        if(visited.find(temp)!=visited.end() && !visited[temp]){
                            visited[temp]=1;
                            q.push(temp);
                        }
                    }
                }
            }
            level++;
        }

        return 0;
    }
};