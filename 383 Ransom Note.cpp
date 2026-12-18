class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if(magazine.size() < ransomNote.size()) {
            return false;
        }

        int letters[26];

        for(char c : magazine) {
            letters[c - 'a']++;
        }

        for(char c : ransomNote) {
            if(--letters[c - 'a'] < 0) {
                return false;
            }
        }

        return true;
    }
};