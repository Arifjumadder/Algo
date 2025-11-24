#include<bits/stdc++.h>
using namespace std;

#define ll long long int

int KSackRec(int w, vector<int>&wt,vector<int>&val,int index,vector<vector<int>>&memo)
{
    if(index<0)
        return 0;
    if(memo[index][w]!=-1)
        return memo[index][w];
    if(wt[index]>w)
    {
        memo[index][w]=KSackRec(w,wt,val,index-1,memo);

    }
    else
    {
      memo[index][w]=max(val[index]+KSackRec(w-wt[index],wt,val,index-1,memo),KSackRec(w,wt,val,index-1,memo));
    }
    return memo[index][w];
}
int kSack(int w,vector<int>&wt,vector<int>&val)
{
    int n=wt.size();
    vector<vector<int>>memo(n,vector<int>(w+1,-1));
    return KSackRec(w,wt,val,n-1,memo);
}
int main()
{

    vector<int>profit={60,100,120};
    vector<int>weight={10,20,30};
    int w=50;
    cout<<kSack(w,weight,profit)<<endl;
}
