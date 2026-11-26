// 0 ms | 7.7 MB
class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10) return false;
        int n2=n-10;
        int step=10;
        int i=1;
        //i odd alice wins ,even bob wins
        while(n2>=0) {
            step--;
            n2-=step;
            i++;
            if(n2<0) return i % 2 == 0; 
        }
        return false;
    }
};