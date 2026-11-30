class Solution {
  public:
    int count = 0;
    
    void merge(vector<int>& arr, int s, int mid, int e) {
        int len1 = mid-s+1;
        int len2 = e-mid;
        
        vector<int> left(len1);
        vector<int> right(len2);
        
        int idx = 0;
        for(int i = s; i <= mid; i++) left[idx++] = arr[i];
        
        idx = 0;
        for(int i = mid+1; i <= e; i++) right[idx++] = arr[i];
        
        int l = 0;
        int r = 0;
        idx = s;
        
        while(l < len1 && r < len2) {
            if(left[l] <= right[r]) arr[idx++] = left[l++];
            else {
                count += len1 - l;
                arr[idx++] = right[r++];
            }
        }
        
        while(l < len1) arr[idx++] = left[l++];
        while(r < len2) arr[idx++] = right[r++];
    }
    
    void mergeSort(vector<int>& arr, int s, int e) {
        if(s == e) return;
        
        int mid = s + (e - s) / 2;
        
        mergeSort(arr, s, mid);
        mergeSort(arr, mid+1, e);
        
        merge(arr, s, mid, e);
    }
    
    int inversionCount(vector<int> &arr) {
        mergeSort(arr, 0, arr.size()-1);
        
        return count;
    }
};









// TLE - O(n^2)
// class Solution {
//   public:
//     int inversionCount(vector<int> &arr) {
//         int n = arr.size();

//         int count = 0;
//         for(int i = 0; i < n; i++) 
//             for(int j = i+1; j < n; j++) 
//                 if(arr[i] > arr[j]) count++;

//         return count;
//     }
// };