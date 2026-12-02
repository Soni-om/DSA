class Solution {
    pair<long long,int> rev(int n){
        pair<int,int> p = {0,0};
        while(n != 0){

            if((n % 10) != 0){
                p.first = (p.first * 10 ) + (n % 10);
                p.second += n % 10;
            }
            n = n / 10;

        }
        
        return p;
       
    }
public:
    long long sumAndMultiply(int n) {

       long long ans = rev(rev(n).first).first * rev(n).second;

       return ans;
        
    }
};