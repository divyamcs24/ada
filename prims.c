#include<stdio.h>
#include<limits.h>
void prims();
int cost[10][10],vis[10],vt[10],et[10][10];
int e=0,i,j,k,u,v;
int sum=0,n,m;
void main() {
    printf("enter number of vertices");
    scanf("%d",&n);
    printf("enter adjacency matrix");
    for(i=1;i<=n;i++) {
        for(j=1;j<=n;j++) {
            scanf("%d",&cost[i][j]);
    }
}
    for(i=1;i<=n;i++)
        vis[i]=0;
    prims();
        printf("min spanning tree");
        for(i=1;i<=e;i++) {
            printf("%d->%d",et[i][1],et[i][2]);
        }
            printf("total cost=%d",sum);

}
        void prims() {
            int x=1,min;
            vt[x]=1;
            vis[x]=1;
            for(i=1;i<n;i++) {
                j=x;
                min=INT_MAX;
                while(j>0) {
                    k=vt[j];
                    for(m=1;m<=n;m++) {
                        if(cost[k][m]<min && vis[m]==0) {
                            min=cost[k][m];
                            u=k;
                            v=m;

                        }
                    }
                    j--;
                }
                if(min==INT_MAX) return;
                vt[++x]=v;
                et[i][1]=u;
                et[i][2]=v;
                e++;
                vis[v]=1;
                sum=sum+cost[u][v];
            }

}
