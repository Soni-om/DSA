class Solution {
    void dSumF(int n, long long& val) {
        while (n > 0) {
            val += n % 10;
            n = n / 10;
        }
    }

    void sSumF(int n, long long& val) {
        while (n > 0) {
            val += ((n % 10) * (n % 10));
            n = n / 10;
        }
    }

public:
    bool checkGoodInteger(int n) {
        long long sSum = 0;
        long long dSum = 0;

        sSumF(n, sSum);
        dSumF(n, dSum);

        return (sSum - dSum) >= 50;
    }
};