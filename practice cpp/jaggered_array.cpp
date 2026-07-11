#include<iostream>
using namespace std;
int main() {
    int **arr=new int*[3];
    int col_length[3];
    
    for(int i=0;i<3;i++){
        cout<<"Enter Column Size: ";
        cin>>col_length[i];
        arr[i]=new int[col_length[i]];
    }

    cout<<"Enter no: ";
    for(int i=0;i<3;i++){
        for(int j=0;j<col_length[i];j++){
            cin>>arr[i][j];
        }
    }

    cout<<"The Array is: \n";
    for(int i=0;i<3;i++){
        for(int j=0;j<col_length[i];j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    for(int i=0;i<3;i++){
        delete [] arr[i];
    }
    delete [] arr;
return 0;
}