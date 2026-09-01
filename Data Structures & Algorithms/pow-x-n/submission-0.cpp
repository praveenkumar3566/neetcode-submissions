class Solution {
public:
    double myPow(double x, int n) {

      double ans=1;
      int k=0;
      long long N=n;
      if(n<0)
      {N=-N;
    k=1;
      }
      else
      N=n;
     

      while(N>0)
      {
       if((N&1)==1)
       {N=N>>1;
       ans=ans*x;
       x=x*x;
       }
       else
       {
        x=x*x;
        N=N>>1;
       }
       }
if(k==1)
ans=1/ans;

      

  
    
     return ans;   
    }
};