#include <iostream>
#include <math.h>
using namespace std;

//problem 12
// int main() {
//     int a,b,c;
//     cin>>a>>b>>c;
//     if (a+b+c==180) {
//         cout << "The triangle is valid" << endl;
//     }else cout << "The triangle is not valid" << endl;
//     return 0;
// }

//problem 13
// int main() {
//     double a,b,c,x1,x2;
//     cin>>a>>b>>c;
//     x1=(-1*b+sqrt(b*b-4*a*c))/(2*a);
//     x2=(-1*b-sqrt(b*b-4*a*c))/(2*a);
//     cout << "x1=" << x1 << endl;
//     cout << "x2=" << x2 << endl;
//     return 0;
// }

//problem 14
// int main() {
//     char c;
//     cin >> c;
//     if (c<='Z' && c>='A') {
//         cout << "Uppercase alphabet" << endl;
//     }
//     else if (c>='a' && c<='z') {
//         cout << "Lowercase alphabet" << endl;
//     }
//     else cout << "It is not an alphabet" << endl;
//     return 0;
// }

//problem 15
// int main() {
//     float weight1, price1, weight2, price2;
//     cout << "Enter the weight and price for package 1: ";
//     cin >> weight1 >> price1;
//     cout << "Enter the weight and price for package 2: ";
//     cin >> weight2 >> price2;
//     float package1, package2;
//     package1 = price1/weight1;
//     package2 = price2/weight2;
//     if (package1 < package2) {
//         cout << "Package 1 has a better price" << endl;
//     }else if (package1 > package2) {
//         cout << "Package 2 has a better price" << endl;
//     }else cout << "Two packages have the same price." << endl;
//     return 0;
// }

//problem 16
// int main() {
//     int n;
//     cout << "a three-digit integer: ";
//     cin>>n;
//     int a=n/100, b=(n%100)/10, c=(n%100)%10;
//     if (a==c) {
//         cout << n << " is a palindrome\n";
//     }else cout << n << " is not a palindrome\n";
//     return 0;
// }

//problem 17
// int main() {
//     char c;
//     cin >> c;
//     switch (c) {
//         case 'u':
//             cout << "Salom" << endl;
//             break;
//         case 'e':
//             cout << "Hello" << endl;
//             break;
//         case 'r':
//             cout << "Привет" << endl;
//             break;
//         case 'g':
//             cout << "Hallo" << endl;
//             break;
//         default:
//             cout << "I do not know this language:(" << endl;
//     }
//     return 0;
// }

//problem 18
// int main() {
//     float x,y;
//     cin>>x>>y;
//     float d=sqrt(pow(x,2)+pow(y,2));
//     if (d<=10.0) {
//         cout << "Point (" << x  << "," << y << ") is in cirle" << endl;
//     }else
//         cout << "Point (" << x  << "," << y << ") is not in circle" << endl;
//     return 0;
// }

//problem nameless
// int main() {
//     float GPA;
//     cin >> GPA;
//     int n;
//     if (GPA<=4.5 && GPA>=4) {
//         n=8;
//     }else if (GPA<4 && GPA>=3.5) {
//         n=6;
//     }else if (GPA<3.5 && GPA>=3) {
//         n=5;
//     }else {
//         n=0;
//     }
//     switch (n) {
//         case 8:
//             cout << "You got 80% scholarship" << endl;
//             break;
//         case 6:
//             cout << "You got 60% scholarship" << endl;
//             break;
//         case 5:
//             cout << "You got 50% scholarship" << endl;
//             break;
//         case 0:
//             cout << "You got 0% scholarship" << endl;
//         default:
//             cout << "";
//     }
//     return 0;
// }

//problem 19
// int main() {
//     int today, future;
//     cout << "Enter today's day: ";
//     cin >> today;
//     cout << "Enter the number of days elapsed since today: ";
//     cin >> future;
//     int day=(today+future)%7;
//     if (today==1) {
//         cout << "Today is Monday and the future day is ";
//     }else if (today==2) {
//         cout << "Today is Tuesday and the future day is ";
//     }else if (today==3) {
//         cout << "Today is Wednesday and the future day is ";
//     }else if (today==4) {
//         cout << "Today is Thursday and the future day is ";
//     }else if (today==5) {
//         cout << "Today is Friday and the future day is ";
//     }else if (today==6) {
//         cout << "Today is Saturday and the future day is ";
//     }else if (today==0) {
//         cout << "Today is Sunday and the future day is ";
//     }else {
//         cout << "Wrong day number!" << endl;
//     }
//     if (day==1) {
//         cout << "Monday";
//     }else if (day==2) {
//         cout << "Tuesday";
//     }else if (day==3) {
//         cout << "Wednesday";
//     }else if (day==4) {
//         cout << "Thursday";
//     }else if (day==5) {
//         cout << "Friday";
//     }else if (day==6) {
//         cout << "Saturday";
//     }else if (day==0) {
//         cout << "Sunday";
//     }else {
//         cout << "";
//     }
//     return 0;
// }

//problem 20
// int main() {
//     int w;
//     cin>>w;
//     if (w<=1 && w>0) {
//         cout<<3500<<endl;
//     }else if (w<=3 && w>1) {
//         cout<<5500<<endl;
//     }else if (w<=10 && w>3) {
//         cout<<8500<<endl;
//     }else if (w<=20 && w>10) {
//         cout<<10500<<endl;
//     }else if (w>20) {
//         cout<<"The package cannot be shipped."<<endl;
//     }else {
//         cout << "Invalid input." << endl;
//     }
// }

//problem 20
// int main() {
//     int w;
//     cin>>w;
//     if (w<=10 && w>0) {
//         switch (w) {
//             case 1:
//                 cout<<3500<<endl;
//                 break;
//             case 2:
//                 cout<<5500<<endl;
//                 break;
//             case 3:
//                 cout<<5500<<endl;
//                 break;
//             default:
//                 cout<<8500<<endl;
//         }
//     }else if (w<=20 && w>0) {
//         cout << 10500 << endl;
//     }else if (w<=0) {
//         cout << "Invalid input." << endl;
//     }else {
//         cout << "Package cannot be shipped." << endl;
//     }
//     return 0;
// }