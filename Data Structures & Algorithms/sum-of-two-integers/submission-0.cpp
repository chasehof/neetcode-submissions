class Solution {
public:
    int getSum(int a, int b) {
        while (b != 0) {
            int tmp = (a & b) << 1;
            a = (a ^ b);
            b = tmp;
        }


        return a; 

    }
};


//    7         2
// [0111] + [0010]


// a = 0 1 0 1

// b = 0 1 0 0

// a = 0 0 0 1

// b = 1 0 0 0


// 1 0 0 1 = 9

// b = 0 0 0 0 


