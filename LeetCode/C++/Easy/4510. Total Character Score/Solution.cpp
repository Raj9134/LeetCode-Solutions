class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int total=0;
        int n=word.length();
        int m=chars.length();
        for (int i=0;i<n;i++){
            for (int  j=0;j<m;j++){
                if (word[i]==chars[j]){
                    int count=0;
                    for (int k=0;k<i;k++){
                        if (word[k]==word[i]){
                            count++;
                        }
                    }
                    if (count<limits[j]){
                        total++;
                    }
                    break;
                }
            }

        }
        return total;
    }
};