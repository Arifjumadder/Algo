
#include<bits/stdc++.h>
using namespace std;
#define V 4
void printSolution(int color[]);

bool isSafe(bool graph[V][V],int color[],int c,int v)
{
    for(int i=0;i<V;i++)
    {
        if(graph[v][i]&&c==color[i])
            return false;
    }
    return true;
}

bool graphcoloringUtil(bool graph[V][V],int m,int color[],int v)
{
    if(v==V)
        return true;
    for(int c=1;c<=m;c++)
    {
        if(isSafe(graph,color,c,v)){
            color[v]=c;
        if(graphcoloringUtil(graph,m,color,v+1)==true)
            return true;

        color[v]=0;
    }
    }
    return false;
}

bool graphcoloring(bool graph[V][V],int m)
{
    int color[V];
    for(int i=0;i<V;i++)
        color[i]=0;

    if(graphcoloringUtil(graph,m,color,0)==false)
    {
        cout<<"No Solution exists"<<endl;
        return false;
    }

    printSolution(color);
    return true;
}
void printSolution(int color[])
{
    for(int i=0;i<V;i++)
        cout<<color[i]<<" ";
    cout<<endl;
}

int main()
{
    bool graph[V][V]={{0,1,1,1},{1,0,1,0},{1,1,0,1},{1,0,1,0}};
    int m; cin>>m;
    graphcoloring(graph,m);

}
