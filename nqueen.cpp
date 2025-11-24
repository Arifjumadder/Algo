#include<bits/stdc++.h>
using namespace std;

 int placequeens(int i,vector<int>&cols,vector<int>&leftDiagonal,vector<int>&rightDiagonal,vector<int>&cur)
 {
     int n=cols.size();
     if(i==n) return 1;

     for(int j=0;j<n;j++)
     {
         if(cols[j] || leftDiagonal[i-j+n-1] || rightDiagonal[i+j])
            continue;
         cols[j]=1;
         leftDiagonal[i-j+n-1]=1;
         rightDiagonal[i+j]=1;
         cur.push_back(j+1);


         if(placequeens(i+1,cols,leftDiagonal,rightDiagonal,cur))
            return 1;
         cur.pop_back();
            cols[j]=0;
         leftDiagonal[i-j+n-1]=0;
         rightDiagonal[i+j]=0;

     }
     return 0;

 }


vector<int>nqueen(int n)
{
    vector<int>cols(n,0);
    vector<int>leftDiagonal(2*n,0);
    vector<int>rightDiagonal(2*n,0);
    vector<int>cur;
    if(placequeens(0,cols,leftDiagonal,rightDiagonal,cur))
        return cur;
    else
    return {-1};

}

int main()
{
    int n;
    cin>>n;
    vector<int>ans=nqueen(n);
    //for(int i=1;i<=ans.size();i++)
    for(auto &i:ans)
        cout<<i<<" ";
    cout<<endl;
}
