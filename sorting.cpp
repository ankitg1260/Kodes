#include<bits/stdc++.h>
using namespace std;
void selection_sort(int arr[], int n){
    for(int i=0;i<n-1;i++){
        int mini=i;
        for(int j=i;j<n;j++){
            if(arr[j]<arr[mini]){
                mini=j;
            }

        }
        swap(arr[i],arr[mini]);
    }
}
void bubble_sort(int arr[], int n){
    for(int i=n-1;i>=1;i--){
        int didswap=0;
        for(int j=0;j<i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                didswap=1;
            }
        }
        if(didswap==0)break;
        cout<<"loop"<<endl;
    }
}
void rec_selection_sort(int arr[],int n,int a){
    if(a>n) return ;
    int mini=a;
    for(int i=0;i<n;i++){
     if (arr[i]<arr[mini]){
     swap(arr[i],arr[mini]);
     }
    }
    rec_selection_sort(arr,n,a+1);
}
void insertion_sort(int arr[],int n){
    for(int i=0;i<n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
}
void merge(vector<int > &arr, int low,int mid , int high ){
    vector<int> temp;
    int left=low;
    int right =mid+1;
    while(left<=mid && right <=high){
        if(arr[left]<=arr[right]){
          temp.push_back(arr[left]);
          left++;
        }
        else {temp.push_back(arr[right]);
        right++;
    }
    }
    while(left<=mid){
         temp.push_back(arr[left]);
          left++;
    }
    while(right<=high){
        temp.push_back(arr[right]);
        right++;
    }
    for(int i=low;i<=high;i++){
        arr[i]=temp[i-low];
    }

}
void mS(vector<int > &arr,int low , int high){
    if(low>=high)return;
    int mid = (low + high )/2;
    mS(arr, low , mid );
    mS(arr, mid+1, high);
    merge(arr, low , mid , high);
}
void merge_sort(vector<int> &arr,int n){
    mS(arr,0,n-1);
}
int f(vector<int> &arr,int low,int high){
    int i=low;
    int j=high;
    int pivot=arr[low];
    while(i<j){
        while(arr[i]<=pivot && i<high){
            i++;
        }
        while(arr[j]>pivot && j>low){
            j--;
        }
        if(i<j){
            swap(arr[i],arr[j]);
        }

    }
    swap(arr[j],arr[low]);
    return j;
}
void qs(vector<int> &arr, int low , int high){
    if(low<high){
        int pindex=f(arr,low,high);
        qs(arr,low,pindex-1);
        qs(arr,pindex+1,high);
    }
}
void quick_sort(vector<int> &arr, int n){
    qs(arr,0,n-1);
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    quick_sort(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
