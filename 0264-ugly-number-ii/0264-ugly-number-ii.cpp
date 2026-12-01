class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> arr(n+1);

        int i2,i3,i5;
        i2 = i3 = i5 = 1;
        arr[1] = 1;
        for(int i = 2;i<=n;i++){
            int i2Num = arr[i2]*2;
            int i3Num = arr[i3]*3;
            int i5Num = arr[i5]*5;

            int minNum = min({i2Num,i3Num,i5Num});
            
            arr[i] = minNum;
            if(minNum==i2Num){
                i2++;
            }
            if(minNum==i3Num){
                i3++;
            }
            if(minNum==i5Num){
                i5++;
            }
        }
        return arr[n];
    }
};