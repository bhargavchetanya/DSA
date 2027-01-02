class Node{

};


class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(),words.end());
        string ans="";
        set<string> s;
        for(int i=0;i<words.size();i++){
            s.insert(words[i]);
        }
        for(int i=words.size()-1;i>=0;i--){
            string target=words[i];
            if(target.length()<ans.length())continue;
            for(int j=target.length();j>0;j--){
                string current=target.substr(0,j);
                if(s.find(current)==s.end())break;
                if((j==1)&&target.length()==ans.length()&&(target<ans)){
                    ans=target;
                }
                if((j==1)&&target.length()>ans.length())ans=target;
            }
        }
        return ans;
    }
};