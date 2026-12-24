// #include<iostream>
// using namespace std;
// class Heap{
//     int arr[100];
//     int size;   
//     public:
//     Heap(){
//         size=-1;
// }
// void insert(int value){
//     size++;
//     int i=size;
//     arr[i]=value;
//     heapify(arr,i);
// }
// void heapify(int arr[],int size){
//     int i=size;
//     while(i>0){
//         int parent=(i-1)/2;
//         if(arr[parent]<arr[i]){
//             swap(arr[parent],arr[i]);
//             else{
//                 break;
//             }
//     }
// }void display(){
//     for(int i=0;i<=size;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }
// };
// int main(){
//     Heap h;
//     int n,value;
//     cout<<"Enter the number of elements to insert in heap: ";
//     cin>>n;
//     cout<<"Enter the elements: ";
//     for(int j=0;j<n;j++){
//         cin>>value;
//         h.insert(value);
//     }
//     cout<<"The elements in the heap are: ";
//     h.display();    
// }

// }




// #include <iostream>
// #include <vector>
// using namespace std;

// bool isMaxHeap(int n, vector<int> &arr) {
//     for (int i = 0; i < n; i++) {

//         if (2 * i + 1 < n) {
//             if (arr[i] < arr[2 * i + 1])
//                 return false;
//         }

//         if (2 * i + 2 < n) {
//             if (arr[i] < arr[2 * i + 2])
//                 return false;
//         }
//     }
//     return true;
// }

// int main() {
//     int n;

//     cout << "Enter the number of elements in the heap: ";
//     cin >> n;

//     vector<int> arr(n);

//     cout << "Enter the elements of the heap: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     if (isMaxHeap(n, arr))
//         cout << "The given array is a max heap." << endl;
//     else
//         cout << "The given array is not a max heap." << endl;

//     return 0;
//}


// #include <iostream>
// using namespace std;
// //Heapify top function
// void heapify(vector<int> &arr, int n, int i) {
//     int largest = i; 
//     int left = 2 * i + 1;
//     int right = 2 * i + 2; 

//     if (left < n && arr[left] > arr[largest])
//         largest = left;

//     if (right < n && arr[right] > arr[largest])
//         largest = right;

//     if (largest != i) {
//         swap(arr[i], arr[largest]); 
//         heapify(arr, n, largest);
//     }

// //delete root element from max heap
// int deleteRoot(vector<int>& heap){
    
//     int n = heap.size();
//     if (n == 0) {
//         cout << "Heap is empty. Cannot delete root." << endl;
//         return -1; 
//     }

//     //move last element to root
//     int x=heap[0];
//     heap[0] = heap[n - 1];
//     heap.pop_back(); 

//     //restore heap property
//     heapify(heap, heap.size(), 0);  
//     return x;
// }
// //display heap
// void printHeap(vector<int>& heap) {
//     for(int x: heap) {
//         cout << x << " ";
//     }
//     cout << endl;
// }
// int main(){
//     int n;
//     cout << "Enter the number of elements in the heap: ";
//     cin >> n;
//     vector<int> heap(n);
//     cout << "Enter the elements of the heap: ";
//     for(int i = 0; i < n; i++) {
//         cin >> heap[i];
// }

//     cout << "The elements in the heap are: ";
//     printHeap(heap);

//     int deletedRoot = deleteRoot(heap);
//     if (deletedRoot != -1) {
//         cout << "Deleted root element: " << deletedRoot << endl;
//         cout << "The elements in the heap after deletion are: ";
//         printHeap(heap);
//     }

//     return 0;
// }


// #include <iostream>
// #include <vector>
// using namespace std;

// void heapify_bottom(int n, vector<int> &arr, int i) {
//     while (true) {
//         int smallest = i;
//         int left = 2 * i + 1;
//         int right = 2 * i + 2;

//         if (left < n && arr[left] < arr[smallest]) {
//             smallest = left;
//         }

//         if (right < n && arr[right] < arr[smallest]) {
//             smallest = right;
//         }

//         if (smallest != i) {
//             swap(arr[i], arr[smallest]);
//             i = smallest;
//         }
//         else {
//             break;
//         }
//     }
// }

// void buildHeap(int n, vector<int> &arr) {
//     for (int i = n / 2 - 1; i >= 0; i--) {
//         heapify_bottom(n, arr, i);
//     }
// }

// int main() {
//     vector<int> arr = {3, 5, 9, 6, 8, 20, 10, 12, 18, 9};

//     int n = arr.size();

//     buildHeap(n, arr);

//     cout << "The elements in the min heap are: ";

//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }


#include <iostream>
#include <vector>
using namespace std;

void heapify_bottom(int n, vector<int> &arr, int i) {
    while (true) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left] > arr[largest]) {
            largest = left;
        }

        if (right < n && arr[right] > arr[largest]) {
            largest = right;
        }

        if (largest != i) {
            swap(arr[i], arr[largest]);
            i = largest;
        }
        else {
            break;
        }
    }
}

void buildHeap(int n, vector<int> &arr) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify_bottom(n, arr, i);
    }
}

int main() {
    vector<int> arr = {3, 5, 9, 6, 8, 20, 10, 12, 18, 9};

    int n = arr.size();

    buildHeap(n, arr);

    cout << "The elements in the max heap are: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}