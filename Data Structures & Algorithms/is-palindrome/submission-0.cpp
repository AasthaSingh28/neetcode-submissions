class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> arr;
        for (int i = 0; i < s.length(); i++) {
           char ch = s[i];
            if (isalnum(ch)) {
                arr.push_back(tolower(ch));
            }
        }
       int st = 0;
        int end = arr.size() - 1;
       
        while(st<end){
            if(arr[st] != arr[end]){
                return false;
            }
        st++;
        end--;
        }
        return true;
    }
};
