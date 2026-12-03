class Solution {
public:
    bool canAliceWin(int n) {
        int a=10; //alice starts
        bool alice = true;

        while(n >= a){
            n -= a;
            a--;
            //switch alice and bob 
            alice = !alice;
        }
        return !alice;
    }
};
