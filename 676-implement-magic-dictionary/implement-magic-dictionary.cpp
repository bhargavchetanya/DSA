class Node{
    Node* lists[26];
    bool flag=false;
public:
    Node* check(char ch){
        return lists[ch-'a'];
    }
    void push(char ch,Node* child){
        lists[ch-'a']=child;
    }
    Node* nextnode(char ch){
        return lists[ch-'a'];
    }
    void flipflag(){
        flag=true;
    }
    bool getflag(){
        return flag;
    }

};

class MagicDictionary {
    Node* root;
public:
    MagicDictionary() {
        root=new Node();
    }
    
    void buildDict(vector<string> dictionary) {
        for(int i=0;i<dictionary.size();i++){
            string current=dictionary[i];
            Node* node=root;
            for(int j=0;j<current.length();j++){
                if(!node->check(current[j])){
                    node->push(current[j],new Node());
                }
                node=node->nextnode(current[j]);
            }
            node->flipflag();
        }
    }
    
    bool search(string searchWord) {
        Node*node=root;
        for(int i=0;i<searchWord.length();i++){
            vector<Node*>searchnext;
            char target=searchWord[i];
            for(int j=0;j<26;j++){
                if(j+'a'==target)continue;
                if(node->check(j+'a'))searchnext.push_back(node->nextnode(j+'a'));
            }
            string current=searchWord.substr(i+1,searchWord.length());
            for(int i=0;i<searchnext.size();i++){
                Node*temp=searchnext[i];
                bool ok=true;
                for(int j=0;j<current.length();j++){
                    if(!temp->check(current[j])){
                        ok=false;
                        continue;
                    }
                    temp=temp->nextnode(current[j]);
                }
                if(ok&&temp->getflag())return true;
            }
            if(!node->check(target))return false;
            node=node->nextnode(target);
        }
        return false;
    }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */