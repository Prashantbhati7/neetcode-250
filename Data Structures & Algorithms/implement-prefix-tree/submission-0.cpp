class TrieNode{
    public:
    char val ;
    bool done;
    vector<TrieNode*> children;
    TrieNode(char c){
        done = false;
        val = c;
        children.resize(26,nullptr);
    }
};
class PrefixTree {
    TrieNode* root;
public:
    PrefixTree() {
        root = new TrieNode('$');
    }
    
    void insert(string word) {
        TrieNode* node = root;
        for (auto c : word){
            if (node->children[c-'a']==nullptr) {
                node->children[c-'a'] = new TrieNode(c);
            }
            node = node->children[c-'a'];
        }
        node->done = true;
    }
    bool search(string word) {
        TrieNode* node = root;
        int idx= 0;
        while( idx<word.size() && node->children[word[idx]-'a']!=nullptr ){
            node = node->children[word[idx]-'a'];
            idx++;
        }
        if (idx < word.size() || !node->done ) return false;
        return true;
    }
    
    bool startsWith(string prefix) {
        TrieNode* node = root;
        int idx= 0;
        while( idx<prefix.size() && node->children[prefix[idx]-'a']!=nullptr ){
            node = node->children[prefix[idx]-'a'];
            idx++;
        }
        if (idx<prefix.size()) return false;
        return true;
    }
};
