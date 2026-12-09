class Solution {
public:
    int countPrimes(int n) {
        if(n<=1)
        return 0;

        vector<bool>isprimes(n,true);

        isprimes[0]=false;
        isprimes[1]=true;

        for(int i=2;i*i<n;i++){
            if(isprimes[i]==true){
                for(int j=i*i;j<n;j=j+i){
                    isprimes[j]=false;
                }
            }
        }
        int count =0;

            for(int i=2;i<n;i++){
                if(isprimes[i]==true){
                    count++;
                }

            }
            return count;    

        
        
    }
};