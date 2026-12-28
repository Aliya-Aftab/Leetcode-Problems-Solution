class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.length();
        int sum = 0;
        for(int i = 0; i < n; i++){
            sum =(sum + shifts[i]) % 26;
        }
        for(int i = 0; i < n; i++){
            s[i] = (s[i] - 'a' + sum) % 26 + 'a';
            sum = (sum - (shifts[i] % 26));
            if(sum < 0){
                sum += 26;
            }
        }
        return s;
    }
};