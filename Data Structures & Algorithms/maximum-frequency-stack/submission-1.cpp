class Node{
    public:
    int val;
    Node* left,*right;
    Node(int val){
        this->val = val;
    }
};
class FreqList{
    public:
    int freq;
    Node* head,*tail;
    FreqList(int val){
        this->freq = val;
        head = new Node(freq);
        tail = new Node(freq);
        head->right = tail;
        tail->left = head;
    }
    int popLast(){
        if (head->right == tail ) return -1;
        Node* node = tail->left;
        Node* secLast = node->left;
        tail->left = node->left;
        secLast->right = tail;
        node->left = NULL;
        node->right = NULL;
        int val=node->val;
        delete node;
        return val;
    }
    void pushLast(Node* node){
        Node* last = tail->left;
        last->right = node;
        node->left = last;
        node->right = tail;
        tail->left = node;
        return ;
    }
    Node* pop(Node* node){
        Node* prev = node->left,*next = node->right;
        prev->right = next;
        next->left = prev;
        node->left = nullptr;
        node->right = nullptr;
        return node;
    }

};
class FreqStack {
    unordered_map<int,stack<int>> freqStack;
    unordered_map<int,int> eleFreq;
    int maxFreq = 0;
public:
    FreqStack() {
    }
    void push(int val) {
        eleFreq[val]++;
        maxFreq = max(maxFreq,eleFreq[val]);
        freqStack[eleFreq[val]].push(val);
        return ;
    }
    int pop() {
        int ans = freqStack[maxFreq].top();
        freqStack[maxFreq].pop();
        eleFreq[ans]--;
        if (freqStack[maxFreq].empty()) {
            freqStack.erase(maxFreq);
            maxFreq--;
        }
        return ans;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */