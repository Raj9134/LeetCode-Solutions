class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int total = 0;

        for (int i = 0; i < word.length(); i++) {
            for (int j = 0; j < chars.length(); j++) {

                if (word[i] == chars[j]) {
                    int count = 0;

                    for (int k = 0; k < i; k++) {
                        if (word[k] == word[i]) {
                            count++;
                        }
                    }

                    if (count < limits[j]) {
                        total++;
                    }

                    break;
                }
            }
        }

        return total;
    }
};