
/*
#include <iostream>
using namespace std;
int main(){

    return 0;
}

*/

/*
#include <iostream>
using namespace std;
int main(){
    cout<<"Hello World";
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter a number: ";
    cin>>number;
    cout<<"Your number is : "<<number <<endl;
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    for(int i=0;i<5;i++){
        cout<<i<<endl;
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
      int age=19;
      if(age>=18){
        cout<<"You can vote in elections"<<"as your age is "<<age<<endl;

      }
      else{
        cout<<"You cannot caste your vote";
      }

    return 0;
}

*/

/*
#include <iostream>
using namespace std;
int main(){
    for(int i=1;i<=5;i++){
        cout<<"Hello World"<<endl;
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    for(int i=1;i<=10;i++){
        cout<<i<<" ";

    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    for(int i=10;i>=1;i--){
        cout<<i<<" ";
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<=n;i+=2){
         cout<<i<<" ";
    }

    return 0;

}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int i=1;
    while(i<=5){
        cout<<i<<" ";
        i++;
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int i=1;
    while(i<=5){
        cout<<"Hello world"<<endl;
        i++;
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int i=2;
    int n;
    cin>>n;
    while(i<=n){
        cout<<i<<" ";
        i+=2;
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int i=5;
    while(i>=1){
        cout<<i<<endl;
        i--;
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int i=1;
    while(i<=10){
        cout<<i<<endl;
        i++;
    }
    return 0;
}
*/


/*
#include <iostream>
using namespace std;
int main(){
    int i=20;
    while(i>=10){
        cout<<i<<" ";
        i--;
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int i=1;
    while(i<=25){
        if((i%2)!=0){
            cout<<i<<" ";
        }
        i++;
    }
    return 0;
}
*/


/*
#include <iostream>
using namespace std;
int main(){
    int n=1;
    int i=7;
    while(n<=10){
        cout<<i<<"X"<<n<<"="<<i*n<<endl;
        n++;
    }
    return 0;
}
*/


/*
#include <iostream>
using namespace std;
int main(){
    int sum=0;
    int n;
    int i=1;
    cin>>n;
    while(i<=n){
        sum+=i;
        i++;
    }
    cout<<sum<<endl;
    return 0;
}
*/


/*
#include <iostream>
using namespace std;
int main(){
    int day;
    cout<<"Enter a day from (1-4): ";
    cin>>day;

    switch(day){
        case 1: cout<<"Monday";
                break;
        case 2: cout<<"Tuesday";
                break;
        case 3: cout<<"Wednesday";
                 break;
        case 4: cout<<"Thursday";
                break;
        default: cout<<"Chill";
    }
    return 0;
}
*/


/*
#include <iostream>
using namespace std;
int main(){
      int a,b;
      char op;

      cout<<"Enter 2 numbers: ";
      cin>>a >>b;
      cout<<"Enter a operator from these(*,+,-,/): ";
      cin>>op;

      switch(op){
        case '+':cout<<a+b;
                 break;
        case '-':cout<<a-b;
                 break;
        case '*':cout<<a*b;
                 break;
        case '/':cout<<a/b;
                 break;
        default: cout<<"No operator";
      }

    return 0;
}

*/


/*
#include <iostream>
using namespace std;
int main(){
    char grade;
    cout<<"Enter grade obtained: ";
    cin>>grade;
    switch(grade){
        case 'O':cout<<"Outstanding";
                 break;
        case 'A':cout<<"good";
                 break;
        case 'B':cout<<"average";
                 break;
        case 'C':cout<<"worst";
                 break;
        case 'D':cout<<"Fail";
                 break;
        default:cout<<"No grade";
                
    }
    return 0;
}
*/


/*
#include <iostream>
using namespace std;
int main(){
    int month;
    cout<<"Enter month number(1-12): ";
    cin>>month;
    switch(month){
        case 1:cout<<"Jan";
               break;
        case 2: cout<<"Feb";
                 break;
        case 3: cout<<"March";
                break;
        case 4: cout<<"apr";
                break;
        case 5: cout<<"may";
                break;
        case 6: cout<<"jun";
                break;
        case 7: cout<<"jul";
                break;
        case 8: cout<<"aug";
                 break;
        case 9: cout<<"sep";
                break;
        case 10: cout<<"oct";
                 break;
        case 11: cout<<"nov";
                 break;
        case 12: cout<<"dec";
                 break;
        default: cout<<"no month";
    }
    return 0;
}

*/
/*
#include <iostream>
using namespace std;
int main(){
    int arr[5];
    cout<<"Enter 5 numbers: \n";
    for(int i=1;i<=5;i++){
        cin>>arr[i];
    }
    for(int i=1;i<=5;i++){
        cout<<arr[i]<<" ";

    }
    return 0;
}
*/


/*
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<arr[n-1-i]<<" ";
    }
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    int max;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"Max element: "<<max<<endl;
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int min=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<"min element: "<<min<<endl;
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int main(){
    int sum=0;
    int arr[5]={1,2,3,4,6};
    for(int i=0;i<5;i++){
        sum+=arr[i];
    }
    cout<<sum<<endl;
    return 0;
}
*/


/*
#include <iostream>
#include <string>
using namespace std;
int main(){
    string name;
    cout<<"enter name: "<<endl;
    getline(cin,name);
    cout<<"Name: "<<name<<endl;
    cout<<"Length: "<<name.length()<<endl;
    return 0;
}
*/


/*
#include <iostream>
#include <string>
using namespace std;
int main(){
    int n=0;
    string name="Jishnu";
    bool check=true;
    while(check){
        if(name==""){
            check=false;
        }
        else{
            name.pop_back();
            n++;
        }
    }
    cout<<n<<endl;
    return 0;
}
*/


/*
#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int count=0;
    for(char ch:s){
        ch=tolower(ch);
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}
*/

/*
#include <iostream>
#include <cctype>
#include <string>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int n=s.length();
    for(int i=0;i<n;i++){
        cout<<s[n-1-i];
    }
    return 0;
}
*/

/*
#include <iostream>
#include <algorithm>
#include <string>

using namespace std;
int main(){
    string s;
    getline(cin,s);
    reverse(s.begin(),s.end());
    cout<<s<<endl;
    return 0;
}
*/


/*
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    reverse(s.begin(),s.begin()+3);
    cout<<s<<endl;
    return 0;
}
*/

/*
#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int n=s.length();

    
    string s1=s;
    reverse(s.begin(),s.end());

    if(s==s1){
        cout<<"Palindrome"<<endl;
    }
    else{
        cout<<"Not palindrome"<<endl;
    }
    return 0;
}
*/


/*
#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    string s1="";
    int n=s.length();
    for(int i=0;i<n;i++){
        s1+=s[n-1-i];
    }
    if(s1==s){
          cout<<"Palindrome"<<endl;
    }
    else{
        cout<<"Not a palindrome";
    }
    return 0;
}
*/


/*
#include <iostream>
#include <string>
using namespace std;
void greet(){
    cout<<"Hello Jishnu"<<endl;
}
int main(){
    greet();
    greet();
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
int sum(int a,int b){
    return a+b;
}
int main(){
    int x,y;
    cin>>x>>y;
    int ans=sum(x,y);
    cout<<ans<<endl;
    return 0;
}
*/

/*
#include <iostream>
using namespace std;
void swap(int &x,int &y){
    int temp=x;
    x=y;
    y=temp;
}
int main(){
    int a,b;
    cin>>a>>b;
    swap(a,b);
    cout<<"After swap"<<endl;
    cout<<a<<endl;
    cout<<b<<endl;
}
*/

/*
#include <iostream>
using namespace std;
void doublenum(int x){
    cout<<x*2<<endl;
}
int main(){
    int a;
    cin>>a;
    doublenum(a);
}
*/

/*
#include <iostream>
using namespace std;
void doublenum(int *x){
    *x=*x*2;
}
int main(){
    int a;
    cin>>a;
    doublenum(&a);
    cout<<a<<endl;
}
*/


/*
#include <iostream>
using namespace std;
void doublenum(int &x){
    x=x*2;
}
int main(){
    int a;
    cin>>a;
    doublenum(a);
    cout<<a<<endl;
}
*/


/*
#include <iostream>
using namespace std;
void printarray(int bus[],int t){
    for(int i=0;i<t;i++){
        cout<<bus[i]<<endl;
    }
}
int main(){
    int arr[]={1,3,5,7,9,11};
    printarray(arr,6);
}
*/


