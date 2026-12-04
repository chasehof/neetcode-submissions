class Solution {
public:
    int reverse(int x) {

        int64_t res{};

        while (x != 0) {
            int dig = x % 10;

            res += dig;

            x /= 10;

            res *= 10;
        }

        res /= 10;

        if(res > std::numeric_limits<int>::max() || res < std::numeric_limits<int>::min()){
            return 0;
        }

        return res;


    }
};
