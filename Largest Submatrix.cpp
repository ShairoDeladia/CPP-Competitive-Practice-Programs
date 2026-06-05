#include<iostream>
#include<vector>
using namespace std;
int size=9;
bool checker(int row, int col, int num, vector<vector<int>>arr){
	for(int i=0;i<size;i++){
		if(arr[i][col]==num||arr[row][i]==num){
			return false;
		}
	}
	int scol=col-col%3,srow=row-row%3;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			if(arr[i+srow][j+scol]==num){
				return false;
			}
		}
	}
	return true;
}
bool solver(vector<vector<int>>&arr){
	for(int i=0;i<size;i++){
		for(int j=0;j<size;j++){
			if(arr[i][j]==0){
				for(int num=1;num<=9;num++){
					if(checker(i,j,num,arr)){
						arr[i][j]=num;
						if(solver(arr)){
							return true;
						}
						arr[i][j]=0;
					}
				}
				return false;
			}
		}
	}
	return true;
}
int main(){
	vector<vector<int>>arr(size,vector<int>(size,0));
	if(solver(arr)){
		for(int i=0;i<size;i++){
			for(int j=0;j<size;j++){
				cout<<arr[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}