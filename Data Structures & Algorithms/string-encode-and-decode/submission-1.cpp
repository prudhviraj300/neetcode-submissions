class Solution {
public:

    string cipher(string str, int n){
        for(int i = 0; i < n; i++){
            str[i] = (str[i] + n) % 256;
        }

        return str;
    }

    string decipher(string str, int n){
        for(int i = 0; i < n; i++){
            str[i] = (str[i] - n + 256) % 256;
        }

        return str;
    }
    
    string encode(vector<string>& strs) {
        string s = "";
        for(string str : strs){
            int size = str.length();
            s += to_string(size) + "#";
            string encoded = cipher(str, size);
            s += encoded;         

        }
        return s;        
    }

    vector<string> decode(string s) {
        vector<string> strs;
        int n = s.length();
        int i = 0;
        while(i < n){
            int hashPos = s.find('#', i);
            int sz = stoi(s.substr(i, hashPos - i));
            string st = s.substr(hashPos + 1, sz);
            strs.push_back(decipher(st, sz));
            i = hashPos + 1 + sz;
        }
        return strs;
    }
};