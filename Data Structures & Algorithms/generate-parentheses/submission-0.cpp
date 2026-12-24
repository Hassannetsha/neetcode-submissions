class Solution {
public:
bool check(string s){
    stack<char> st;
    for (auto i = 0; i < s.size(); i++)
    {
        if(s[i]=='('){
            st.push('(');
        }
        else if(s[i]==')'&&st.top()=='('){
            st.pop();
        }
        else{
            return false;
        }
    }
    return st.empty();
}
vector<string>res;
void f(string s,int open ,int close,int n){
    if(close>open||open>n){
        return;
    }
    else if(s.size()==n*2&&open==close){
        res.push_back(s);
        return;
    }
    
    s.push_back('(');
    f(s,open+1,close,n);
    s.pop_back();
    s.push_back(')');
    f(s,open,close+1,n);
    s.pop_back();
    
}
vector<string> generateParenthesis(int n) {
    f("",0,0,n);
    return res;
}
};
