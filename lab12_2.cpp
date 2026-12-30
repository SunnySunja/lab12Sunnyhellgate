#include<iostream>
using namespace std;
long long  int  gcd(long long int  ,long long int  );

int main(){
    int x, y;
    cin >> x >> y;
    cout << gcd(x,y);
    return 0; 
}
long long int  gcd(long long int   x,long long int   y)
{   if(x<0){
     x =-x;
    }
    if(y<0){
    y =-y;
    }

    if(x>=y){
        if(x==y){
            return x;
        }
        
        if(y==0){
            return x;
        }
        else if(x%y ==0){
            return y;    
        }
        else{
            return gcd(y,x%y);
        }
    }
    else{
        return gcd(y,x);
    }
}
    