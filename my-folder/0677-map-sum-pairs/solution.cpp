struct TrieNode{
    TrieNode* children[26];
    int val;
    TrieNode(){
        for(int i=0;i<26;i++) children[i]=NULL;
        val=0;
    }
};
class MapSum {
private:
    TrieNode* root;
    int dfs(TrieNode* curr) {
        int total=curr->val;
        for(int i=0;i<26;i++){
            if(curr->children[i]) total+=dfs(curr->children[i]);
        }
        return total;
    }
public:
    MapSum() {
        root=new TrieNode();
    }
    
    void insert(string key, int val) {
        TrieNode* curr=root;
        for(char c:key){
            if(!curr->children[c-'a']) curr->children[c-'a']=new TrieNode;
            curr=curr->children[c-'a'];
        }
        curr->val=val;
    }
    
    int sum(string prefix) {
        TrieNode* curr=root;
        int total=0;
        for(char c:prefix){
            if(!curr->children[c-'a']) return 0;
            curr=curr->children[c-'a'];
        }
        total+=dfs(curr);
        return total;
    }
};

/**
 * Your MapSum object will be instantiated and called as such:
 * MapSum* obj = new MapSum();
 * obj->insert(key,val);
 * int param_2 = obj->sum(prefix);
 */
