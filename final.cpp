// Q-1 
// #include <iostream>
// using namespace std;

// class ArrayHelper {
//     public:
//     int *arr;
//     int size;

//     ArrayHelper(int *a, int s){
//         arr = a;
//         size = s;
//     }

//     void Reverse() {
//         int *start = arr;
//         int *end = arr + size - 1;

//         while(start < end) {
//             int temp = *start;
//             *start = *end;
//             *end = temp;

//             start++;
//             end--;
//         }
//     }

//     void display() {
//         int *ptr = arr;
//         for(int i = 0; i < size; i++) {
//             cout << *ptr << " ";
//             ptr++;
//         }
//         cout << endl;
//     }
// };

// int main() {
//     int arr[] = {1, 2, 3, 4, 5};
//     int size = 5;

//     ArrayHelper ar(arr, size);
//     ar.Reverse();
//     ar.display();

//     return 0;
// }







//Q-2
// #include <iostream>
// using namespace std;

// class Student{
//     public:
//     int *marks;
//     int n;

//     Student(int size){
//         n = size;
//         marks = new int[n];
//     }

//     void inputMarks(){
//         for(int i=0; i<n; i++) {
//             cout << "Enter mark " << i + 1 << " ";
//             cin >> marks[i];
//         }
//     }

//     void HighestMark() {
//         int max = marks[0];
//         for(int i = 1; i < n; i++) {
//             if(marks[i] > max)
//                 max = marks[i];
//         }
//         cout << "Highest Mark: " << max << endl;
//     }

//     ~Student(){
//         delete[] marks;
//     }
// };    

// int main() {
//     string name;
//     int n;
//     cout << "Enter name of student: ";
//     cin >> name;

//     cout << "Enter number of subjects: ";
//     cin >> n;

//     Student s(n);
//     s.inputMarks();
//     s.HighestMark();

//     return 0;
// }






// Q-3

// #include <iostream>
// #include <vector>
// using namespace std;

// int LIS(vector<int>& num) {
//     int n = num.size();
//     vector<int> d(n, 1);

//     int maxLength = 1;

//     for(int i=1; i<n; i++) {
//         for(int j=0; j<i; j++) {
//             if(num[i] > num[j]) {
//                 d[i] = max(d[i], d[j] + 1);
//             }
//         }
//         maxLength = max(maxLength, d[i]);
//     }

//     return maxLength;
// }

// int main() {
//     vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
//     cout << "Length of LIS: " << LIS(nums) << endl;
//     return 0;
// }





// Q-5

// #include <iostream>
// using namespace std;

// class MyVector {
//     public:
//     int *arr;
//     int capacity;
//     int current;

//     MyVector() {
//         capacity = 2;
//         current = 0;
//         arr = new int[capacity];
//     }

//     void pushBack(int value) {
//         if(current == capacity) {
//             capacity *= 2;
//             int *newArr = new int[capacity];

//             for(int i=0; i<current; i++) {
//                 newArr[i] = arr[i];
//             }

//             delete[] arr;
//             arr = newArr;
//         }

//         arr[current++] = value;
//     }

//     void display() {
//         for(int i = 0; i<current; i++) {
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }

//     ~MyVector() {
//         delete[] arr;
//     }
// };

// int main() {
//     MyVector v;

//     v.pushBack(10);
//     v.pushBack(20);
//     v.pushBack(30);
//     v.pushBack(40);
//     v.pushBack(50);

//     v.display();

//     return 0;
// }




// Q-6

// #include <iostream>
// using namespace std;

// class BinarySearch{
//     public:
//     int arr[100]; 
//     int n;
   
//     void input(){
//         cout << "Enter size: ";
//         cin >> n;

//         cout << "Enter elements: ";
//         for(int i = 0; i < n; i++){
//             cin >> arr[i];
//         }
//     }

//     void sortArray(){
//         for(int i = 0; i < n - 1; i++){
//             for(int j = 0; j < n - i - 1; j++){
//                 if(arr[j] > arr[j + 1]){
//                     int temp = arr[j];
//                     arr[j] = arr[j + 1];
//                     arr[j + 1] = temp;
//                 }
//             }
//         }
//     }

//     void display(){
//         cout << "Sorted Array: ";
//         for(int i = 0; i < n; i++){
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }

//     void search(int key){
//         int low = 0, high = n - 1, mid;

//         while(low <= high){
//             mid = (low + high) / 2;

//             if(arr[mid] == key){
//                 cout << "Element found at position " << mid + 1 << endl;
//                 return;
//             }
//             else if(arr[mid] < key){
//                 low = mid + 1;
//             }
//             else{
//                 high = mid - 1;
//             }
//         }

//         cout << "Element not found" << endl;
//     }
// };

// int main(){
//     BinarySearch b;
//     int key;

//     b.input();
//     b.sortArray();
//     b.display();

//     cout << "Enter element to search: ";
//     cin >> key;

//     b.search(key);

//     return 0;
// }