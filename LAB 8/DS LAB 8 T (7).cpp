#include <iostream>
using namespace std;


bool safe(int maze[5][5],int sol[5][5],int x,int y){
    if(x>=0 && x<5 && y>=0 && y<5 && maze[x][y]==1 && sol[x][y]==0) return true;
    return false;
}

bool navi_maze(int maze[5][5],int sol[5][5],int x,int y){

    if (x==4 && y==4){
        sol[x][y]=1;
        return true;
    }

    if(safe(maze,sol,x,y)){
        sol[x][y]=1;

        if (navi_maze(maze, sol, x+1, y)) return true;   //down
        if (navi_maze(maze, sol, x, y+1)) return true;   //right
        if (navi_maze(maze, sol, x, y-1)) return true;   //left
        if (navi_maze(maze, sol, x-1, y)) return true;   //up

        sol[x][y] = 0;
    }

return false;
}

int main(){

    cout<<"MASHAAL KHAN (24P-3112)";

    const int s = 5;
    int maze[5][5]={
        {1, 0, 1, 0, 1},
        {1, 1, 1, 1, 1},
        {0, 1, 0, 1, 1},
        {1, 0, 0, 1, 1},
        {1, 1, 0, 0, 1}
    };

    int sol[5][5] = {0};

    int x=0;
    int y=0;

    navi_maze(maze,sol,x,y);

    cout<<endl;
    for(int i=0;i<s;i++){
        for(int j=0;j<s;j++){
            cout<<sol[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}