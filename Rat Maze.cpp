#include<iostream>
#include<vector>
using namespace std;
int size;
bool solver(int x,int y,vector<vector<int>>arr,vector<vector<int>>&path){
	if(x<0||y<0||x>=size||y>=size||path[x][y]==1||arr[x][y]==0)return false;
	
	if(x==size-1&&y==size-1){
		path[x][y]=1;
		return true;
	}
	path[x][y]=1;
	if(solver(x+1,y,arr,path))return true;
	if(solver(x,y+1,arr,path))return true;
	if(solver(x-1,y,arr,path))return true;
	if(solver(x,y-1,arr,path))return true;
	
	path[x][y]=0;
	return false;
}
int main(){
	cout<<"Enter size: ";
	cin>>size;
	vector<vector<int>>arr(size,vector<int>(size));
	vector<vector<int>>path(size,vector<int>(size,0));
	for(int i=0;i<size;i++){
		for(int j=0;j<size;j++){
			cin>>arr[i][j];
		}
	}
	cout<<endl;
	if(solver(0,0,arr,path)){
		for(int i=0;i<size;i++){
			for(int j=0;j<size;j++){
				cout<<path[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}