#include <algorithm>
#include <iostream>

using namespace std;

int main (){

    int arr[10]={23,3,32,4,2,12,43,23,43,21},maxcon=0,w,h,con;

    for (int i=0; i<10; i++) {
      for (int j=i+1; j<10; j++) {
         w=j-i;
         h=min(arr[i],arr[j]);
         con=w*h;
         maxcon=max(maxcon,con);
      }
    }

    cout<<maxcon<<endl;
}