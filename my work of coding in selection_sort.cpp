#include<iostream>
using namespace std;
void insertion(int n,int a[]){
	int i,j,temp;
	 for(i=1; i<n; i++){
		temp=a[i];
		 for(j=i; j>0&&temp<a[j-1]; j--){
			 //if(a[j]<a[smallest]){
			 	a[j]=a[j-1];
			 	 a[j-1]=temp;
			 
		}
	}
}
int main(){
	int n=5,ar[5]={4,3,5,2,6},i;
	 cout<<"befor insertion\n";
	   for(i=0; i<n; i++){
		cout<<ar[i]<<",";
	}

	cout<<"\nafter insertion\n";
		for(i=0; i<n; i++){
			insertion(5,ar);
		      cout<<ar[i]<<",";
}
return 0;
}
