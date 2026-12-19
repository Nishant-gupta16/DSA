#include<iostream>
#include<vector>
#include<string>
using namespace std;
#include<climits>

// int main (){
//       int a=4;
//       int b=5;
//       int sum=a+b;
//          cout<<sum;

// }

// int main (){
//     string a;
//     cout<<"Enter your name:-";
//     cin>>a;
//     cout<<a;
// }


// int main(){
//     string name;
//     int age;
//     cout<<"Enter your name:-";
//     cin>>name;
//     cout<<"Age:-";
//     cin>>age;
//      if(age>=18 && age <=60){
//         cout<<"You are eligible to Drive.";
//      }
//      else if(age >= 60){
//         cout<<"You are not eligible because your age is over.";
//      }
//      else{
//         cout<<"You are not eligible to Drive.";
//      }
//      return 0;
// }

// int main(){
//     char ch;
//      cout<<"Enter Character:-";
//      cin>>ch;

//      if(ch>='a' && ch<='z'){
//         cout<<"To Lowercase";
//      }
//      else{
//         cout<<"TO Uppercase";
//      }
// }

// int main(){
//     char ch;
//      cout<<"Enter Character:-";
//      cin>>ch;
//      ch>='a' && ch<='z'?cout<<"To Lowercase": cout<<"TO Uppercase";
// }

// int main(){
//     int table=1;

//     while(table<=10){
//         cout<<table*2<<endl;
//         table++;
//     }

// }

// int main(){
//     int num=3;
//     int sum=0;

//     for(int i=0; i<=num; i++){
//         if (i%2!=0){
//             sum+=i;  
//         }
//     }
//      cout<<"Sum of odd number:- "<<sum;
// }

// int main(){
//     int n=5;
//     for(int i =0; i<n;i++){
//         for(int j=1; j<n;j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=4;
//     int num=1;
//     for(int i=0; i<n;i++){
//         for(int j=1;j<n;j++){
//             cout<<num;
//             num++;

//         }
//         cout<<endl;
//     }
// }


// int main(){
//     char ch='a';
//     for(int i=0; i<5; i++){
//         for(int j=0; j<5; j++){
//             cout<<ch<<' ';
//             ch+=1;

//         }
//         cout<<endl;

//     }
// }


// int main(){
//     char ch='A';
    
//     for(int i=0; i<5; i++){
//         for(int j=0; j<i;j++){
//             cout<<ch<< " ";
//             ch+=1;
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=5;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int n=5;
//     for(int i=0 ;i<n; i++){
//         for(int j=0; j<=i; j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int n=5;
//     char ch='A';
//     for(int i=0; i<n; i++){
        
//         for(int j=0; j<=i; j++){
//             cout<<ch<<' ';
//             ch+=1;
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int n=5;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<=i; j++){
//             cout<<i+1<<' ';
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     for(int i=0; i<5; i++){
//         int num=1;
//         for(int j=0; j<=i; j++){
//             cout<<num;
//            num++;
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=5;
//     int num=1;
//     for(int i=0; i<n; i++){
        
//         for(int j=i; j>0; j--){

//             cout<<num;
//             num++;
           

//         }
//         cout<<endl;
      
//     }
// }

// int main(){
//     char ch='A';

//     for(int i=0; i<5; i++){
//         for(int j=i; j>0 ; j--){
//             cout<<ch;
//             ch+=1;

//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=4;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<' ';
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<(i+1);
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=4;
//     char ch='A';
//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<' ';
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<ch;
//         }
//         ch++;
//         cout<<endl;
//     }
// } 

// int main (){
//     int n=4;
//     char ch ='A';

//     for(int i=0; i<n; i++){
//         for(int j=0; j<=i; j++){
//             cout<<ch;
           
//         }
//         ch++;
//         cout<<endl;
//     }

// }

// int main(){
//     int n=10;
//     // int num=1;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n-i-1; j++){
//             cout<<" ";
           
//         }
//          for(int j=0; j<i+1; j++){
//                 cout<<"*";
//             }
//             for(int j=i; j>0; j--){
//                 cout<<"*";
//             }
//         cout<<endl;
//     }

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<" ";
           
//         }
//          for(int j=1; j<=n-i; j++){
//                 cout<<"*";
//             }
//             for(int j=0; j<n-i-1; j++){
//                 cout<<"*";
//             }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=5;
// for(int i=0; i<n; i++){
//     for(int j=0; j<n-i-1; j++){
//         cout<<" ";
//     }
//     cout<<"*";
//     if (i!=0){
//         for(int j=0; j<2*i-1; j++){
//             cout<<" ";
//         }
//         cout<<"*";
//     }
//     cout<<endl;
// }

// for(int i=0; i<n-1; i++){
//     for(int j=0; j<=i+1; j++){
//         cout<<" ";

//     }
//     cout<<"*";
//     // for(int j=0; j<2*i+1; j++){
//     //     cout<<" ";
//     // }
//     // cout<<"*";
//     cout<<endl;
    
// }


// }
// int  sumN(int n){
//     int sum=0; 
//     for(int i=0; i<= n; i++){
//         sum+=i;
    
//     }
//     return sum; 
// }

// int main(){

//     cout<<"sum of n number :-"<<sumN(4);
    
// }

// int factN(int n){
//     int fact=1;
//     for(int i=1; i<=n;i++){
//         fact*=i;
//     }
//     return fact;
// }
// int main(){
//     cout<<"fact of n numbers:-"<<factN(4);
// }

// int main(){
//     int n=5;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n-i-1; j++){
//             cout<<" ";
//         }

       
//         for(int j=0; j<=i; j++){
//             cout<<"*";
//         }

//         for(int j=0; j<i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i;j++){
//             cout<<" ";
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<"*";
//         }
//         for(int j=1; j<n-i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int num=0;

//     bool isPrime=true;

//     for(int i=2; i*i<num; i++){

//         if(num%i==0){
//             isPrime=false;
//         }
//     }
//     if(isPrime==true){
//         cout<<num<<" Is Prime.";
//     }
//     else{
//         cout<<num<< " Is Notprime.";
//     }
// }


// int binary(int num){
//     int ans=0; 
//     int pow=1;
//     while(num>0){
//         int rem=num%2;
//         num/=2;
//         ans+=(rem*pow);
//         pow*=10;
//     }
//     return ans;

// }

// int main(){

//     cout<<binary(50);

// }

// #include <climits>
// int main(){

//     int arr[]={23,21,2,34,2,5};
//     int size =sizeof(arr)/sizeof(int);
//     int smallest=INT_MAX;
    
//     for(int i=0; i<size; i++){
//         if(arr[i]<smallest){
//             smallest=arr[i];
//         }

//     }
//     cout<<smallest;
// }

// #include <climits>
// int main(){
// int arr[]={34,56,22,4,4,53,5,6,5,334};
// int size=sizeof(arr)/sizeof(int);
// int largest=INT_MIN;

// for(int i=0;i<size; i++){
//     if(arr[i]>largest){
//         largest=arr[i];
//     }
// }
// cout<<largest;
// }

// void arrC(int arr[],int size){
//     for(int i=0; i<size; i++){
//         arr[i]*=2;
//     }
// }

// int main(){
//     int arr[]={1,2,3};
//     int size=sizeof(arr)/sizeof(int);

//     arrC(arr,size);

//     for(int i=0; i<size; i++){
//         cout<<arr[i];
//     }
// }

// int main(){
//     int arr[]={1,2,3,4,5,6,7,8,9,10};
//     int size=sizeof(arr)/sizeof(int);
//     int value;

//     for(int i=0;i<size; i++){
//         value=arr[i];
//         cout<<value<<endl;
//     }
// }


// int main(){
//     int arr[]={2,4,6,8,10,23,21,1,2,3,46,6,7,8,8,12,14,16,18,20,22,24,26};
//     int size = sizeof(arr)/sizeof(int);
//     int target=4;

//     for(int i=0; i<size; i++){
//         if (arr[i]==target){
//             cout<<i;
//         }
//     }
//     return -1;
// }


// int main(){
//     int arr[]={1,2,3,4,5,6};
//     int size = sizeof(arr)/sizeof(int);
//     cout<<size;
// }


// #include<vector>
// int main(){

//     vector<int>vec= {1,2,3,4,5,6};
//     // vec.pop_back();
//     // vec.push_back(12);
//     // cout<<vec.front()<<endl;
//     // cout<<vec.back()<<endl;
//     // cout<<vec.at(3)<<endl;

//      for(int value : vec){
//         cout<<value;
//     }

// }

// #include<vector>

// int main(){

//     // vector<int>vec;
//     // vec.push_back(0);
//     // vec.push_back(1);
//     // vec.push_back(3);
//     // vec.push_back(3);
//     // vec.push_back(3);


//     cout<<vec.size()<<endl;
//     cout<<vec.capacity();

// }



// int main(){
//     int arr[]={2,3,4,5};
//     int size = sizeof(arr)/sizeof(int);

//     for(int st=0; st<size; st++){
//         for(int end=st; end<size; end++){
//             for(int i=st; i<=end; i++){
//                 cout<<arr[i];
//             }
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }

// #include<vector>
// int main(){
//     vector<int>vec={2,3,4,5,6,7};

//     int st=0;
//     int end=vec.size()-1;

//     while(st<end){
//         swap(vec[st],vec[end]);
//         st++;
//         end--;
//     }

//     for(int i : vec){
//         cout<<i<<" ";
//     }


// }

// #include<vector>

// int main(){
//     vector<int>arr={2,3,4,5,6};

//     int sum=0;
//     int product=1;

//     for(int i:arr){
//         sum=i+sum;
//         product=i*product;
//     }

//     cout<<"sum:- "<<sum<<endl;
//     cout<<"product:- "<<product;
// }

// int main(){
//     int num=12;

//     if(num%2==0){
//     cout<<"even";
//     }
//     else{
//         cout<<"odd";
//     }
// }


// int main(){

//     int num=-1;

//     if(num>0){
//         cout<<"Positive";
//     }
//     else if(num==0){
//         cout<<"Zero";
//     }
//     else{
//         cout<<"Nigative";
//     }
// }

// int main(){
//     int a=3,b=6;
//    cout<<"Before swap Number a:-"<<a<<" "<<"b:-"<<b<<endl;

//    int tamp=a;
//    a=b;
//    b=tamp;
   

//    cout<<"After swap number a:-"<<a<<" "<<"b:-"<<b;
// }


// int main(){
//     int a=5; 
//     int b=9;

//     a=a+b;
//     b=a-b;
//     a=a-b;
//     cout<<a<<" "<<b;
// }

// int main(){
//     int num=1234;
//     int revers=0;

//     int tamp=num;

//     while(tamp !=0){

//         int disit =tamp%10;
//         revers=revers*10+disit;
//         tamp/=10;
//     }
//      cout<<revers;
//      return 0;

// }

// int main(){
//     int num=121;
//     int rev=0;

//     int tamp=num;
//     while(tamp!=0){
//         int disit= tamp%10;
//         rev=rev*10+disit;
//         tamp/=10;
//     }
//     if(rev==num){
//         cout<<"palindrom";
//     }
//     else{
//         cout<<"Not palindrom";
//     }
// }

// int main(){
//     int num=121;
//     bool ispalindrom=true;
//     for(int i=2; i*i<num; i++){

//         if(num%i==0)
//         {
//             ispalindrom=false;
//         }
       
//     }
//     if(ispalindrom==true){
//         cout<<"palindrom";
//     }
//     else{
//         cout<<"not palindrom";
//     }
//     return 0;
// }


// int main(){
//     int num=5;
//     int fact=1;

//     for(int i=1; i<=num; i++){
//         fact*=i;

//     }
//     cout<<fact;
// }
 

// int main(){
//     int num=1234;
//     int sum=0;
//     while(num!=0){
//         int digit=num%10;
//         sum+=digit;
//         num/=10;
//     }

//     cout<<sum;
// }

// int main(){

// }

// int main(){
//     vector<int>arr={1,2,3,4,5,6,7,8,9};
//     int i=0; int j=arr.size()-1;
//     vector<int>ind;
//     int arrSum=0;
//     int target=15;
    
//     while(j<arr.size()){
//         arrSum=arr[i]+arr[j];
//         if(arrSum>target){
//             j--;
//         }
//         else if(arrSum<target){
//             i++;
//         }
//         else{
//             ind.push_back(i);
//             ind.push_back(j);
//             break;
//         }
//     }

//     cout<<ind[0]<<","<<ind[1];

// }

// int main(){
//     int num=1234;
//     int rev=0;
//     int i=1;
//   while(num>0){
//     int disit =num%10;
//     rev=rev*10+disit;
//     num/=10;
//   }
//     cout<<rev   ;
// }


// int main(){
//     int n=10;

//     for(int i=1; i<=n; i++){
//         cout<<i;
//     }
// }

// int main(){
//     int n=10; 
//     for(int i=10; i>=1; i--){
//         cout<<i<<" ";
//     }
// }

// int main(){
//     int n=10;
//     for(int i=1; i<=n; i++){

//         if(i%2==0){
//             cout<<i;
//         }
//     }
// }

// int main(){
//     int n=10;
//     for(int i=1; i<=n; i++){

//         if(i%2!=0){
//             cout<<i;
//         }
//     }
// }


// int main() {
//     int n = 10;

//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= n; j++) {
//             cout << i << "*" << j << "=" << i * j << endl;
//         }
//         cout << endl;
//     }

//     return 0;
// }

// int main(){
//     vector<int> arr={3,-4,5,4,-1,7,-8};
//     int arrSum=INT_MIN;
//     int sum=0;
//     int i=0, j=arr.size()-1;
//     for(int i=0; i<arr.size();i++ ){
//         sum+=arr[i];
//         arrSum=max(sum,arrSum);
//          if(sum<0){
//             sum=0;
//          }
//     }
//     cout<<arrSum;
// }


// int main(){
//     int arr []={2,3,4,5,6,7};
//     int size=sizeof(arr)/sizeof(int);

//     int start=0; int end=size-1;
    

//     while(start<end){

//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }

//     for(int i=0; i<size; i++){
//         cout<<arr[i];
//     }

// }

// int main(){
//    vector <int> arr={1,2,3,2,1};
//    int size= arr.size();
//    int num=0;

//    for(int i=0; i<size; i++){

//     num=num^arr[i];
      
//    }
//    cout<<num;
// }


// int main()
// {
//     cout<<"Hello word";
    
// }

// int main(){
//     int a=10;
//     int b=2;

//     int c;
//     c=a;
//     a=b;
//     b=c;
//     cout<<a<<" "<<b

//     a=a+b;
//     b=a-b;
//     a=a-b;
//     cout<<"a= "<<a<<endl<<"b= "<<b;
// }


// int main(){
//     int num=11;

//     if(num==0){
//         cout<<"Number is zero.";
//     }
//    else if(num%2==0){
//         cout<<"Number is even.";
//     }
    
//     else{
//         cout<<"Num is odd.";
//     }
// }

// int main(){
//     int a=444, b=23, c=111;

//     if(a>b&&a>c){
//         cout<<a<<" is largest of three numbers.";
//     }
//     else if(b>a&&b>c){
//         cout<<b<<" is largest of three numbers.";
//     }
//     else{
//         cout<<c<<" is largest of three numbers.";
//     }
// }

// int main(){
//     int num=22;

//     if(num==0){
//         cout<<"Number is zero.";
//     }
//     else if(num>0){
//         cout<<"Number is positive.";
//     }
//     else{
//         cout<<"Number is negative.";
//     }
// }

// int main(){
//     int num=5;
//     int fact =1;

//     for(int i=1; i<=num ;i++){

//         fact = fact*i;

//     }

//     cout<<"Factorial of given number= "<<fact;
// }

// int main(){
//     int num=2;

//     for(int i=1; i<=10; i++){
//         cout<<num*i<<endl;
//     }
// }

    // int main(){
    //     int num=10;
    //     int numOfsum=0;

    //     for(int i=0; i<=num ;i++){
    //        numOfsum=numOfsum+i;
    //     }

    //     cout<<"Sum of the number= "<<numOfsum;
    // }

// int main(){
//     int i=123;
//     int rev=0;

//     while(i>0){
//         int tamp =i%10;
//         rev= rev*10+tamp;
//         i=i/10;

//     }
//     cout<<rev;
// }


// int main(){
//     int num=12;
//     int dub=num;
//     int rev=0;
//     while(dub>0){
//         int tamp=dub%10;
//         rev=rev*10+tamp;
//         dub=dub/10;
//     }
//     if(rev==num){
//         cout<<"number is palindrom";
//     }
//     else{
//         cout<<"Number is not palindrom.";
//     }
// }



// int main(){
//     int num =123;
//     int rev=0;

//     while(num>0){
//         int tamp=num%10;
//         rev= rev*10+tamp;
//         num=num/10;

//     }
//     cout<<rev;


// }


// int main(){
//     int num=1234;
//     int tamp=num;

//     int rev=0;

//     while(tamp>0){
//         rev =rev*10+(tamp%10);
//         tamp=tamp/10;

//     }
// if (rev==num){
//     cout<<"palindrom number.";

// }
// else{
//     cout<<"Not a palindrom.";
// }
// }

// int main(){
//     int num=49;
//      bool isPrime=true;

//      if(num<2){
//         isPrime=false;
//      }
//      else{
//         for(int i=2; i*i<=num; i++){
//             if(num%i==0){
//                 isPrime=false;
//                 break;
//             }
//         }
//      }

//      if(isPrime==true){
//         cout<<"number is Prime.";
//      }
//      else{
//         cout<<"number is not Prime.";
//      }
// }


// int main(){
//     int n;
//     cout<<"enter Number:- ";
//     cin>>n;

//     for(int i=2; i<=n; i++){
//         bool isPrime=true;
//         for(int j=2; j*j<=i; j++){
//             if(i%j==0){
//                 isPrime=false;
//                 break;
//             }
//         }

//         if(isPrime==true){


//             cout<<i<<" ";
//         }
// }  
// return 0; 
// }


// int main(){
//     int n=4;
//     for(int i=0; i<n;i++){
//         for(int j=1; j<=n; j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// int main(){
//     int n=4;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++)  {
//             cout<<"*"<<" ";
//         }

//         cout<<endl;
//     }
// }



// int main(){
   
//         int n=4;
//         char ch ='A';

//         for(int i=0; i<n; i++){
            
//             for(int j=0; j<n; j++){
//                 cout<<ch<<" ";
//                 ch++;
//             }

//             cout<<endl;
//         }
//     }


// int main(){
//      char ch='A';
//     int n=5;
//     for(int i=0; i<=n; i++){
       
//         for(int j=1; j<=i; j++){
//             cout<<ch<<" ";
//             ch++;
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int n=4;
//     int num=1;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             cout<<num<<" ";
//             num++;
//         }
//         cout<<endl;
//     }

// }

// int main(){

//     int n=4;
//     char ch='A';

//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             cout<<ch<<" ";
//             ch++;
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int n=5;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<=i; j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int n=5;
    
//     for(int i=0; i<n; i++){
//         char ch ='A';
//         for(int j=0; j<=i; j++){
//             cout<<char(ch+i)<<" ";    
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=5;
// char ch='A';
//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<ch;    
//         }
//         ch++;
//         cout<<endl;
//     }
// }


// int main(){
//     int n=5;
     
//     for(int i=0; i<n; i++){
//         int num=1;
//         for(int j=1; j<n-i; j++){
//             cout<<" ";
//         } 
//         for(int j=0; j<=i; j++){
//             cout<<num;
//              num++; 
//         }
//         for(int j=i; j>0; j--){
//             cout<<j;
//         }
//         cout<<endl;

//     }
// }


// int main(){
//     int n=5;

//     for(int i=0; i<n; i++){

//         int num=1;
//         for(int j=0; j<n-i; j++){
//             cout<<" ";
//         }

//         for(int j=0; j<=i; j++){
//             cout<<num;
//             num++;
//         }

//         for(int j=i; j>=1; j--){
//             cout<<j;
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int n=5;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n-i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<=i; j++){
//             cout<<"*";
//         }

//         for(int j=0; j<i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     for(int i=0; i<n; i++){
//         for(int j=0; j<=i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<n-i;j++ ){
//             cout<<"*";
//         }
//         for(int j=0; j<n-i-1; j++){
//             cout<<"*";
//         }
//         cout<<endl;

//     }
// }

// int main(){
//     int n=4;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<n-i-1; j++){
//             cout<<" ";
//         }
//         cout<<"*";
//         if(i!=0){
//         for(int j=0; j<2*i-1; j++){
//             cout<<" ";
//         }
//         cout<<"*";
//     }
//         cout<<endl;

//     }

//     for(int i=0; i<n-1; i++){

//         for(int j=0; j<i+1; j++){
//             cout<<" ";
//         }
//         cout<<"*";
//         if(i!=n-2){
//             for(int j=0; j<2*(n-i)-5; j++){
//                 cout<<" ";
//             }
//             cout<<"*";

//         }
//         cout<<endl;
//     }
// }

// int main(){
    
//     int n=7;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<=i; j++){
//             cout<<"*";
//         }

//         for(int j=1; j<n-i; j++){
//             cout<<" ";
//         }

//         for(int j=1; j<n-i; j++){
//             cout<<" ";
//         }

//         for(int j=0; j<=i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }

//     for(int i=0; i<n; i++){

//         for(int j=0; j<n-i; j++){
//             cout<<"*";
//         }

//         for(int j=0; j<i;j++){
//             cout<<" ";
//         }
//         for(int j=0; j<i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }

// }

// int main(){
//     int n=5;
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             if(i==1||i==n||j==1||j==n){
//                 cout<<"* ";
//             }
//             else{
//                 cout<<"  ";
//             }
//         }
//         cout<<endl;
//     }
// }



// --------------------------------------------------------------------------------------------------


// Prime------------->

// int main(){
//     int n=1;

//     bool isPrime=true;

//     if(n<=1){
//         isPrime=false;
//     }
//     else{

//         for(int i=2; i*i<=n; i++){
//             if(n%i==0){
//                 isPrime =false;

//                 break;
//             }
            
//         }

//     }

// if(isPrime==true){
//     cout<<n<<" is Prime.";
// }
// else{
//     cout<<n<<" is not Prime.";
// }

// }


// Palindorem------------>

// int main(){
//     int num=232;
//     int org=num;
//     int rev=0;


//     while(num>0){
//         int tamp=num%10;
//         rev=rev*10+tamp;
//         num=num/10;
//     }

//     if(rev==org){
//         cout<<"Number is palindrom.";
//     }
//     else{
//         cout<<"Number is not palindrom.";
//     }

//     return 0;
// }

// Fibonacci---------------->

// int main(){
//     int n=7;
//     int a=0;
//     int b=1;
//     for(int i=0; i<n; i++){
//         cout<<a<<" ";
//         int c=a+b;
//         a=b;
//         b=c;
//     }
// }

// factorial--------->

// int main(){
//   int n=5;
//   int fact=1;

//   for(int i=1; i<=n; i++){
//     fact=fact*i;
//   }
//   cout<<fact;
// }

    // Reverse number--------------->

// int main(){
//     int num=123;
//     int rev=0;

//     while(num>0){
//         int tamp =num%10;
//         rev= rev*10+tamp;
//         num=num/10;
//     }
//     cout<<rev;
// }


// int main(){
//   vector<int> arr={2,3,4,5,6,7};
//   int a=0; int b=arr.size()-1;

//   while(a<b){
//     swap(arr[a],arr[b]);
//     a++;
//     b--;

//   }
//   for(int i: arr){
//     cout<<i<<" ";
//   }

// }


// int main(){
//     int num=15;
//     int org=num;
//     int sum=0;
//     while(num!=0){
//         int tamp=num%10;
//         sum=sum+tamp*tamp*tamp;
//         num/=10;
//     }

//     if(sum==org){
//         cout<<"Number is armstrog  ";
//     }
//     else{
//         cout<<"Number is not armstrog.";
//     }
// }


// int main(){
//     int num=153;
//     int org =num;

//     int sum=0;

//     while(num>0){
//       int tamp = num%10;

//       sum=sum+tamp*tamp*tamp;
//       num/=10;


//     }
//     if(sum==org){
//         cout<<"num is armstrong.";
//     }
//     else{
//         cout<<"Num is not armstrong.";
//     }
// }


// int main(){
//     int num=152;
//     int org=num;
    
//     int sum=0;

//     while(num>0){
//         int tamp=num%10;
//         sum=sum+tamp*tamp*tamp;
//         num/=10;
//     }

// if(org==sum){
//     cout<<"Num is armstrong.";
// }
// else{
//     cout<<"Num is not armstrong.";
// }
// }


// int main(){
//     int n=5;
//     int a=1;

//     for(int i=1; i<=n; i++){
//         a=a*i;
//     }
//     cout<<a;
// }


// int main(){
//     int num=121;
//     int org=num;

//     int rev=0;

//     while(num>0){
//         int tamp=num%10;
//         rev=rev*10+tamp;
//         num/=10;
//     }
//     // cout<<rev;
//     if(org==rev){
//         cout<<"Number is palindrom.";
//     }
//     else{
//         cout<<"Number is not palindrom";
//     }
// }

// int main(){
//     int num=7;
//     bool isPrime=true;

//     for(int i=2; i*i<=num; i++){
//         if(num%i==0){
//             isPrime=false;
//         }
//     }

//     if(isPrime==true){
//         cout<<"num is prime";
//     }
//     else{
//         cout<<"Num is not prime.";
//     }
// }

// int main(){
//     int num=10;
//     int a=0; int b=1;
//     for(int i=1; i<=num; i++){

//         cout<<a<<" ";

//         int c=a+b;
//         a=b;
//         b=c;

//     }
// }


// int main(){
//     int n;

//     cout<<"Inter Number:- ";
//     cin>>n;


//     for(int num=2; num<=n; num++){

//         bool isPrime=true;

//         for(int i=2; i*i<=num; i++){
//             if(num%i==0){
//                 isPrime=false;
//                 break;
//             }
//         }

//         if(isPrime==true){
//             cout<<num<<" ";
//         }
//     }
// }

// int main(){
//     int num=153;
//     int org=num;

//     int sum=0;

//     while(num>0){
//         int tamp=num%10;

//         sum=sum+tamp*tamp*tamp;
//         num/=10;
//     }

//     if(sum==org){
//         cout<<"Number is armstrong.";
//     }
//     else{
//         cout<<"Number is not armstrong.";
//     }
// }

// int main(){
//     int num=5;
//     int sum=0;


//     for(int i=1; i<=num; i++){
//         sum =sum+i;
//     }
//     cout<<sum;
// }

// int main(){
//     int n;
//     int count=0;
//     cout<<"enter number:- ";
//     cin>>n;
    

//     while(n>0){
//         n/=10;
//         count++; 
//     }
//     cout<<count;
// }

// int main(){
//     int n=10;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<"*";
//         }
//         for(int j=1; j<n-i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=10;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<n-i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<i; j++){
//             cout<<"*";
//         }
//         for(int j=0; j<=i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }


// int main(){
//     int n=3;
//     int fact=1;
// for(int i=1; i<=n; i++){
//     fact=fact*i;
// }
// cout<<fact;
// }

// int main(){
//     int n=5;
//     for(int i=0; i<=n; i++){

//         for(int j=0; j<=i; j++){
//             cout<<"*";
//         }
//         cout<<endl;

//     }
// }


int main(){
    int n=10; 
    for(int i=0; i<=n; i++){
        cout<<i<<endl;
    }
}

