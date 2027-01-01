class Node{
    public:
    Node* links[26];
    bool flag=false;

    Node* find(char word){
        return links[word -'a'];
    }
    void createlink(char word,Node* child){
        links[word-'a']=child;
    }
    void setflag(){
        flag=true;
    }
    Node* nextnode(char word){
        return links[word-'a'];
    }
};

class Trie {
public:
    Node* root;
    Trie() {
        root=new Node();
    }
    
    void insert(string word) {
        Node* node=root;
        for(int i=0;i<word.length();i++){
            if(node->find(word[i])==NULL){
                node->createlink(word[i],new Node());
            }
            node=node->nextnode(word[i]);
        }
        node->setflag();
    }
    
    bool search(string word) {
        Node* node=root;
        for(int i=0;i<word.length();i++){
            if(!node->find(word[i]))return false;
            node=node->nextnode(word[i]);
        }
        return node->flag;
    }
    
    bool startsWith(string prefix) {
        Node* node=root;
        for(int i=0;i<prefix.length();i++){
            if(!node->find(prefix[i]))return false;
            node=node->nextnode(prefix[i]);
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */