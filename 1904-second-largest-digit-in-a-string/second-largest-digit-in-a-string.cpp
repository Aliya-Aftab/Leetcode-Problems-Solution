class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        char first = -1;
        char second = -1;
        for(int i = 0; i < n; i++){
            if(s[i] >= '0' && s[i] <= '9'){
                if(s[i] > first){
                    second = first;
                    first = s[i];
                }
                else if(s[i] < first && s[i] > second){
                    second = s[i];
                }
            }
        }
      return second == -1 ? -1 : second-'0';
    }
};

// 123