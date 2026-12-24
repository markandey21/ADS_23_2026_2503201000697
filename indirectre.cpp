// //Indirect Recursion
// #include <iostream>
//  using namespace std;    

// void functionA(int n) {
//     if(n>0) {
//     cout<<n<<" ";
//     functionB(n - 1);
//     }
// }
// void functionB(int n) {
//     if(n>0) {
//     cout<<n<<" ";
//     functionA(n - 1);
//     }
// }
// int main() {
//     int n;
//     cout<<"Enter a positive integer: ";
//     cin>>n;
//     if (n <= 0) {
//     cout<<"Please enter a positive integer."<<endl;
//     return 1;
//     }
//     cout<<"Indirect Recursion Output: ";
//     functionA(n);       
//     return 0;
// }


//tail recursion
// #include <iostream>
// using namespace std;
// void functionA(int n) {
//    if(n>0) {
//    cout<<n<<" ";
//     functionA(n - 1);
//     }
//     int main(){
//         int n;
//         cin>>n;
//         functionA(n);
//         return 0;   
//     }
// }

//head recursion
// #include <iostream>
// using namespace std;
// void functionA(int n) {
//     if(n>0) {
//     functionA(n - 1);
//     cout<<n<<" ";
//     }
// }
// int main(){
//     int n;
//     cin>>n; 
//     functionA(n);
//     return 0;
// }
