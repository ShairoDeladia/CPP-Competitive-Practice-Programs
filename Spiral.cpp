#include<iostream>
#include<vector>
using namespace std;
int main(){
	
	int size;
	
	cout<<"Enter Size: ";
	cin>>size;
	
	vector<vector<int>>arr(size,vector<int>(size));
	
	for(int i=0;i<size;i++){
		for(int j=0;j<size;j++){
			cin>>arr[i][j];		
		}
	}
	
	int left=0, right=size-1, up=0, down=size-1, count=1;
	
	while(left<=right&&up<=down){
		if(count==1){
			for(int i=left;i<=right;i++){
				cout<<arr[up][i]<<" ";
			}
			up++;
		}
		else if(count==2){
			for(int i=up;i<=down;i++){
				cout<<arr[i][right]<<" ";
			}
			right--;
		}
		else if(count==3){
			for(int i=right;i>=left;i--){
				cout<<arr[down][i]<<" ";
			}
			down--;
		}
		else{
			for(int i=down;i>=up;i--){
				cout<<arr[i][left]<<" ";
			}
			left++;
		}
		count++;
		if(count>4)count=1;
	}
	
	
}