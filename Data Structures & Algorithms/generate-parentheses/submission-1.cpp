class Solution {
public:
vector<string>res;
void f(string s,int open ,int close,int n){
    if(close>open||open>n){
        return;
    }
    else if(s.size()==n*2&&open==close){
        res.push_back(s);
        return;
    }
    
    f(s + '(', open+1, close, n);
    f(s + ')', open, close+1, n);
    
}
vector<string> generateParenthesis(int n) {
    f("",0,0,n);
    return res;
}
};
