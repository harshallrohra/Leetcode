class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> values;
        for (const string& token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                int b = values.back();
                values.pop_back();
                int& a = values.back();
                if (token == "+") a += b;
                else if (token == "-") a -= b;
                else if (token == "*") a *= b;
                else a /= b;
            } else {
                values.push_back(stoi(token));
            }
        }
        return values.back();
    }
};
