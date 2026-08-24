
#include<iostream>
using namespace std;
/*
*****
*****
*****
*****
*****
*/

// int main(){
//     int i,j;
//     for(i=0;i<5;i++){
//         for(j=0;j<5;j++){
//             cout<<" *";
//         }
//         cout<<"\n";
//     }
//     return 0;
// }

/*
*
**
***
****
*****
*/

// int main(){
//     int i,j;
//     for(i=0;i<5;i++){
//         for(j=0;j<=i;j++){
//             cout<<" *";
//         }
//         cout<<"\n";
//     }
//     return 0;
// }

/*
1
12
123
1234
12345
*/

// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=i;j++){
//             cout << j;
//         }
//         cout<<"\n";
//     }
//     return 0;
// }

/*
1
22
333
4444
55555
*/

// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=i;j++){
//             cout<< i;
//         }
//         cout<<"\n";
//     }
//     return 0;
// }

/*
*****
****
***
**
*
*/

// int main(){
//     int i,j;
//     for(i=0;i<5;i++){
//         for(j=0;j<5-i;j++){
//             cout<<" *";
//         }
//         cout<<"\n";
//     }
// }

/*
12345
1234
123
12
1
*/

// int main(){
//     int i,j;
//     for(i=0;i<5;i++){
//         for(j=1;j<=5-i;j++){
//             cout<<j<<" ";
//         }
//         cout<<"\n";
//     }
// }

/*
    *
   ***
  *****
 *******
*********
*/

// int main(){
//     int i,j,k;
//     for (int i = 0; i < 5; i++) {
//         // Spaces
//         for (int j = 0; j < 5 - i - 1; j++) cout << " ";
//         // Stars
//         for (int j = 0; j < 2 * i + 1; j++) cout << "*";
//     cout << endl;
//     }
//     return 0; 
// }

/*
*********
 *******
  *****
   ***
    *
*/

// int main(){
//     int i,j,n=5;
//     for (int i = 0; i < n; i++) {
//     // Spaces
//     for (int j = 0; j < i; j++) cout << " ";
//     // Stars
//     for (int j = 0; j < 2 * n - (2 * i + 1); j++) cout << "*";
//     cout << endl;
// }
//     return 0;
// }

/*
   *
  ***
 *****
*******
 *****
  ***
   *
*/

// int main(){
//     int i,j,n=5;
//     for(i=0;i<n;i++){//outer loop for downwards triangle
//         for(j=0;j<n-i-1;j++){
//             cout <<" ";
//         }
//         for(j=0;j<(2*i+1);j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     for(i=0;i<n;i++){//outer loop for downwards triangle
//         for(j=0;j<i;j++){
//             cout <<" ";
//         }
//         for(j=0;j<(2*n)-(2*i+1);j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

/*
*
**
***
****
*****
******
*******
******
*****
****
***
**
*
*/

// int main(){
//     int i,j,n=5;
//     for(i=0;i<n;i++){
//         for(j=0;j<i;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     for(i=n-1;i>=0;i--){
//         for(j=i;j>=0;j--){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

/*
1
0 1
1 0 1
0 1 0 1
1 0 1 0 1
*/

// int main(){
//     int i,j,n=5;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             if(i==j || (i+j)%2==0){cout<<" 1 ";}            
//             else{cout<<" 0 ";}            
//         }
//         cout<<endl;
//     }
//     return 0;
// }

/*
1     1
12   21
123 321
1234421
*/

// int main(){
//     int space,i,j,n=6;
//     space=(n*2)-1;
//     for(i=1;i<n;i++){
//         for(j=1;j<=i;j++){
//             cout<<j;
//         }
//         for(j=0;j<space-3;j++){
//             cout<<" ";
//         }
//         for(j=i;j>=1;j--){
//             cout<<j;
//         }
//         cout<<endl;        
//         space-=2;
//     }
//     return 0;
// }

/*
1
2  3
4  5  6
7  8  9  10
11 12 13 14 15 
*/

// int main(){
//     int i,j,k,n=5;
//     for(i=0;i<=5;i++){
//         for(j=0;j<=i;j++){
//             if(i==0 || i==1){
//                 cout<<i+j+1<<" ";
//             }if(i==2){
//                 cout<<i+j+2<<" ";
//             }if(i==3){
//                 cout<<i+j+4<<" ";
//             }if(i==4){
//                 cout<<i+j+7<<" ";
//             }
//         }
//         cout<<endl;
//     }
// }


/*
ABCDE
ABCD
ABC
AB
A
*/
int main(){
    
    return 0;
}