// Count Inversion Using Merge Sort

long merge(vector<int> &arr , int st , int ed , int mid) {
    vector<int> temp;
    long i = st;
    long j = mid+1;
    long invCnt = 0;
    
    while(i<= mid && j<=ed) {
        if(arr[i] <= arr[j]) {
            temp.push_back(arr[i]); 
            i++;
        } else {
          temp.push_back(arr[j]);
          j++; 
          invCnt += mid - i + 1;        
        } 
    }
    
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    
    while(j<=ed) {
        temp.push_back(arr[j]);
        j++;
    }
    
    for(int idx = 0 ; idx < temp.size() ; idx++) {
        arr[idx+st] = temp[idx];
    }
    
    return invCnt;
}
 
long mergeSort(vector<int> &arr, int st, int ed) {
    
    if(st < ed) {
    long mid = st + (ed - st) / 2;
    long leftInvCnt =  mergeSort(arr, st , mid);
    long rigInvCnt = mergeSort(arr,mid + 1, ed);
    
    long invCount = merge(arr , st , ed , mid);
    
    return invCount + leftInvCnt + rigInvCnt;
    }
    
    return 0;
}

long countInversions(vector<int> arr) {
    if(arr.size() < 2){
        return 0;
    } 
        
    long ans = mergeSort(arr , 0 , arr.size() - 1 );
   return ans;
}
