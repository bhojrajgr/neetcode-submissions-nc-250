class Solution {
public:
    string decodeString(string s) {
        stack<string> stStr;
        stack<int> stNum;
        string curr = "";
        int num = 0;
        
        for(char c : s) {
            if(c >= '0' && c <= '9') {
                num = num * 10 + (c - '0');
            } 
            else if(c == '[') {
                stStr.push(curr);
                stNum.push(num);
                curr = "";
                num = 0;
            } 
            else if(c == ']') {
                int k = stNum.top(); stNum.pop();
                string prev = stStr.top(); stStr.pop();
                
                string temp = "";
                while(k--) temp += curr;
                curr = prev + temp;
            } 
            else {
                curr += c;
            }
        }
        return curr;
    }
};