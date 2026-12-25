class Solution {
public:
    char findTheDifference(string s, string t) {
        int Tsum = 0;
        int Ssum = 0;

        for(char i: t){
            Tsum += i;
        }
        for(char i: s){
            Ssum += i;
        }

        return (Tsum - Ssum);
    }
};