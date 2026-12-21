class Solution {
public:
    bool isAnagram(string s, string t) {
        // we can use a hashmap to store character frequencies

        if (s.length() != t.length()){
            return false;
        }
        
        // <key data type, value data (what we want to track)>
        unordered_map<char, int> countS;
        unordered_map<char, int> countT;

        for (int i = 0; i < s.length(); i ++){
            // increase the character count for each string
            countS[s[i]]++;
            countT[t[i]]++;
        }

        return (countS == countT);
    }
};
