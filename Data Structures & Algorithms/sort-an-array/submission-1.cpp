class Solution {
public:
    int pivot(vector<int>& arr, int low, int high) {
        int pivot = arr[low];
        int left = low;
        int right = high;
        while(left < right){
            while(arr[left] <= pivot && left <= high - 1){
                left++;
            }
            while(arr[right] > pivot && right >= low + 1){
                right--;
            }
            if (left < right) swap(arr[left], arr[right]);
        }
        swap(arr[low], arr[right]);
        return right;
    }
    void quickSort(vector<int>& arr, int low, int high){
        if(low < high){
            int partition = pivot(arr,low,high);
            quickSort(arr,low,partition - 1);
            quickSort(arr,partition + 1, high);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
      quickSort(nums, 0, nums.size()-1);
      return nums;
    }
};