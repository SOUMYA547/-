class Trie {
    private:
    struct Node{
        Node* links[26];
        bool isEnd;
        Node(){
            isEnd = false;
            for(int i = 0; i < 26; i++){
                links[i] = nullptr;
            }
        }
    };
    Node* root;
public:
    Trie() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* curr = root;
        for(char ch : word){
            int index = ch - 'a';
            if(curr->links[index] == nullptr){
                curr->links[index] = new Node();
            }
            curr = curr->links[index];
        }
        curr->isEnd = true;
    }
    bool search(string word) {
        Node* curr = root;
        for(char ch : word){
            int index = ch - 'a';
            if(curr->links[index] == nullptr){
                return false;
            }
            curr = curr->links[index];
        }
        return curr->isEnd;
    }
    
    bool startsWith(string prefix) {
        Node* curr = root;
        for(char ch : prefix){
            int index = ch - 'a';
            if(curr->links[index] == nullptr){
                return false;
            }
            curr = curr->links[index];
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