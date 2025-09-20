#include <iostream>

using namespace std;

void Sort(int Arr[],int S){
	for(int i = 1;i < S; i++){
		for(int j = 0 ; j < S-1; j++){
			if(Arr[j] > Arr[j + 1]){
				int Container = Arr[j];
				Arr[j] = Arr[j + 1];
				Arr[j + 1] = Container;
			}
		}
	}
}

int BinarySearch(int Arr[],int S,int T){
	
	int Min = 0, Mid , Max = S - 1;;
	while(Min <= Max){
		Mid = (Min + Max) / 2;
		if(Arr[Mid] == T){
			return Mid;
		}
		else if(Arr[Mid] > T){
			Max = Mid - 1;
		}
		else{
			Min = Mid + 1;
		}
	}
	return -1;
}

int main(){
	int Size ;
	cout<<"Enter the size of your Array : ";
	cin>> Size;
	int Array[Size];
	for(int i = 0; i < Size;i++){
		cout<<"Enter Array[" << i <<"] : ";
		cin>>Array[i];
	}
	Sort(Array,Size);
	int Target;
	cout<<"Enter your Target : ";
	cin>>Target;
	
	if(BinarySearch(Array,Size,Target) != -1){
		cout<<"Your Target founded in place "<<BinarySearch(Array,Size,Target)<<endl;
	}
	else{
		cout<<"Your Target hasnt found."<<endl;
	}
	
	return 0;	
}