#include<iostream>
using namespace std;

int main(){
    int n, target;
    cin >> n;

    int arr[100];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cin >> target;

    int left = 0, right = n - 1;
    bool found = false;

    while(left < right){
        int sum = arr[left] + arr[right];

        if(sum == target){
            cout << arr[left] << " " << arr[right];
            found = true;
            break;
        }
        else if(sum < target){
            left++;
        }
        else{
            right--;
        }
    }

    if(!found){
        cout << "No pair found";
    }

    return 0;
}
