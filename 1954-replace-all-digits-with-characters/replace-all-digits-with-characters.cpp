class Solution {
public:
    char shift(char inp, int shift){
        return inp + shift;
    }
    string replaceDigits(string s) {
        string word = "";
        int n = s.size();
        for(int i = 0; i < n; i = i+2){
            char chars = s[i];
            // cout<<chars<<" "<<s[i+1] - '0'<<endl;
            word+= chars;
            if(i+1<n)word+= shift(chars, s[i+1] - '0');
            // cout<<word<<endl;
        }
        return word;
    }
};