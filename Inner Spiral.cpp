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
	
	int left,right,up,down,count;
	if(size%2==0){
		left=size/2-1, right=size/2-1, up=size/2-1, down=size/2-1, count=1;
	}
	else{
		left=size/2, right=size/2, up=size/2, down=size/2, count=1;
	}
	
	while(right<size && up>=0 && down<size && left>=0){
		if(count==1){
			for(int i=left;i<=right;i++){
				cout<<arr[up][i]<<" ";
			}
			right++;
		}
		else if(count==2){
			for(int i=up;i<=down;i++){
				cout<<arr[i][right]<<" ";
			}
			down++;
		}
		else if(count==3){
			for(int i=right;i>=left;i--){
				cout<<arr[down][i]<<" ";
			}
			left--;
		}
		else{
			for(int i=down;i>=up;i--){
				cout<<arr[i][left]<<" ";
			}
			up--;
		}
		count++;
		if(count>4)count=1;
	}
	
	
}