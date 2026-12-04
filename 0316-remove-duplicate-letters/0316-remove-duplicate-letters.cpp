class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int>presence(26,0);
        vector<int>lastindex(26,-1);
        for(int i=0;i<s.length();i++)
        {
            lastindex[s[i]-'a']=i;
        }
        string res="";
        int idx=-1;
        for(int i=0;i<s.length();i++)
        {
            if(presence[s[i]-'a'] ==1) continue;
            if(idx==-1)
            {
                res+=s[i];
                idx+=1;
                presence[s[i]-'a']=1;
            } 
            else{
               while(idx>=0 && res[idx] > s[i] && lastindex[res[idx] - 'a'] > i)
                            {
                                presence[res[idx]-'a']=0;
                                res.pop_back();
                                idx-=1;
                            }
                        res+=s[i];
                        idx+=1;
                        presence[s[i]-'a']=1;
            }
        }
        return res;
    }
};