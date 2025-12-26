#include<iostream>
using namespace std;
void selection(int n,int a[]){
	int i,j,temp,smallest;
	 for(i=0; i<n; i++){
		smallest=i;
		 for(j=i+1; j<n; j++){
			 if(a[j]<a[smallest]){
			 		smallest=j;
			 	temp=a[smallest];
			 	 a[smallest]=a[i];
			 	   a[i]=temp;
			 }
		}
	}
}
int main(){
	int n=5,ar[5]={4,3,5,2,6},i;
	 cout<<"befor selcation\n";
	   for(i=0; i<n; i++){
		cout<<ar[i]<<",";
	}

	cout<<"after selcation\n";
		for(i=0; i<n; i++){
			selection(5,ar);
		      cout<<ar[i]<<",";
}
return 0;
}
