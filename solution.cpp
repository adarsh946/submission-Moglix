
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

    int longestValidParentheses(string s) {
        int left = 0, right = 0;
        int max_len = 0;
        int n = s.length();
        
        for (int i = 0; i < n; ++i) {
            if (s[i] == '(') left++;
            else right++;
            
            if (left == right) {
                max_len = max(max_len, 2 * right);
            } else if (right > left) {
                left = right = 0;
            }
        }
        
        left = right = 0;
        
        for (int i = n - 1; i >= 0; --i) {
            if (s[i] == '(') left++;
            else right++;
            
            if (left == right) {
                max_len = max(max_len, 2 * left);
            } else if (left > right) {
                left = right = 0;
            }
        }
        
        return max_len;
    }


int main() {
    
    string paranthesis;
    cout << "Enter the sring..." << endl;
    cin >> paranthesis;
    int ans = longestValidParentheses(paranthesis);
    
    cout << "Longest valid parentheses length: " << ans << endl; 
    
    return 0;
    
    
}