#include<iostream>
using namespace std;

void fillArray(int a[],int size,int val){
  for(int i= 0;i<size;i++)
    a[i] = val;
}

void printArray(int a[],int size){
  for(int i=0;i<size;i++){
    cout<<a[i]<<" ";
  }
  cout<<"\n";
}

int main(){
  std::cout<<__cplusplus<<std::endl;
  int n = 10;
  int *a = new int[n];
  printArray(a,n);
  fillArray(a,n,5);
  printArray(a,n);
  int b[n];
  printArray(b,n);
  fillArray(b,n,12);
  printArray(b,n);

  int *ptr;
  ptr = a;

  int c[10] = {
    2,3,5,7,
    11,13,17,19,
    23,29
  };

  printArray(c, 5);
  cout<<"---------------"<<endl;
  printArray(c, 15);

  for(int i=0;i<n;i++)
    cout<<&c[i]<<" - "<<&a[i]<<endl;
  
  return 0;
}