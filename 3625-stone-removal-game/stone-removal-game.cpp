class Solution {
public:
    bool canAliceWin(int n) {
        int s = 10;
        bool alice = true;

        while(n >= s){
            n -=s;
            s--;
            alice = !alice;
        }
        return !alice;
    }
};
