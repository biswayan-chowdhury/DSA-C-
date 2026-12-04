#include<iostream>
using namespace std;


/*int main(){

    cout<<"Rio"<<endl<<"Anindita"<<endl;
    cout<<"Harry";

    return 0;

}*/


/*int main(){

    int x,y;
    cin>>x>>y;

    cout<<"Value of X: "<< x << endl << "Value of Y: "<< y ;


    return 0;
}*/


/*int main(){

   /* string str;
    getline(cin,str);
    cout<<str;*/


    /*char ch;
    cin>>ch;
    cout<<"You are "<<ch;





    return 0;
}*/




/*int main(){

    int age;
    cin>>age;

    if(age>=18){
        cout<<"Tumi Adult";
    }
    else if(age<18){
        cout<<"Not an Adult, ";
        if(age>=10){
            cout<<"Mid Adult";
        }
    }



    return 0;
}
*/

/*int main(){

    int day;
    cin>>day;

    switch(day){

        case 1:
        cout<<"Monday";
        break;
        case 2:
        cout<<"Tuesday";
        break;
        case 3:
        cout<<"Wednesday";
        break;
        default:
        cout<<"Invalid";
    }
 cout<<" check";


    return 0;
}*/

/*int main(){

    //int arr[5];
    //cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4];
    //arr[2]+=10;
    //cout<<arr[2];


   // int arr[2][3];
   // arr [1][2]=16;
   // cout<<arr[1][2];



   string s="Rio Baba";
   int len=s.size();
   s[len-6]= 'i';

   cout<<s[len-6] ;
    
    


    return 0;
}*/



/*int main(){
    int i;
    for (i=0;i<=4;i=i+1){
        cout<<"Mona "<<i<<endl;
    }


    return 0;
}*/


/*int main(){

    int i=0;
    while(i<=4){
        cout<<"Mona "<<i<<endl;
        i=i+1;
    }



    return 0;
}*/

/*int main(){

    int i=4;
    while(i>0){
        cout<<"MONA "<<i<<endl;
        i=i-1;
    }
    cout<<i<<endl;



    return 0;

}*/


/*int main(){

    int i=4;
    do{
        cout<<"Rio "<<i<<endl;
        i=i-1;
    }

    while(i>6);
        cout<<i<<endl;
    


    return 0;
}*/

/*void printname(string name){
    cout<<"tui ekta "<<name<<endl;
}
int main(){


    string name;
    cin>>name;
    string name1;
    cin>>name1;
    printname(name);
    printname(name1);

    return 0;
}*/

/*int sum(int num1,int num2,int num3){
 int num4=num1+num2+num3;
 return num4;

}




int main(){
    int num1,num2,num3;
    cin>>num1>>num2>>num3;
    int res= sum(num1,num2,num3);
    cout<<res;
    return 0;
}*/


/*void dosomething(int &num){
cout<<num<<endl;
num+=10;
cout<<num<<endl;
num+=11;
cout<<num<<endl;
}


int main(){

    int num=10;
    dosomething (num);
    //cout<<num<<endl;


    return 0;
}*/


/*int main(){

    int i;

    int arr[5];

    for( i=0;i<=4;i=i+1){
        cin>>arr[i];
    }
    for( i=0;i<=4;i=i+1){
        cout<<arr[i]<<" ";
    }


    return 0;
}*/




/*void dosomething(int arr[], int n){
    arr[4] +=100;
    cout<<"Value inside function: "<<arr[4]<<endl;
    arr[1] +=10;
}


int main(){

    int n=4;
    int arr[5];
    for(int i=0;i<=4;i=i+1){
        cin>>arr[i];
    }
    dosomething(arr,n);
        cout<<"Value inside main funcion: "<<arr[4] << endl<<arr[1]<<endl;

    

    return 0;
}*/




void print1(int n){
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

void print2(int n){
    for(int i=1;i<=n;i++){
        for (int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
void print3 (int n){
    for (int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}
void print4(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i<<" ";

        }
        cout<<endl;
    }
}
void print5(int n){
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n-i+1;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
void print6 (int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<j<<" ";

        }
        cout<<endl;
    }
}
void print7(int n){
    for(int i=1;i<=n;i++){
        //space
        for (int j=1;j<=n-i;j++){
            cout<<" ";
        }
        //star
        for(int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        //space
        for (int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl; 
    }
    

}
void print77 (int n){
    for (int i=0;i<n;i++){
        //space
        for (int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        //star
        for (int j=0;j<2*i+1;j++){
            cout<<"*";
        }
        //space
        for (int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
        
    }
}
void print8(int n){
    for (int i=1;i<=n;i++){
        //space
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        //star
        for(int j=1;j<=2*n-2*i+1;j++){
            cout<<"*";
        }
        //space
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
void print88(int n){
    for (int i=0;i<n;i++){
        //space
        for (int j=0;j<i;j++){
            cout<<" ";
        }
        //star
        for(int j=0;j<2*n-(2*i+1);j++){
            cout<<"*";
        }
         //space
        for (int j=0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}

void print9(int n){
    for(int i=1;i<=n;i++){
        //space
        for (int j=1;j<=n-i;j++){
            cout<<" ";
        }
        //star
        for(int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        //space
        for (int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl; 
    }

    for (int i=1;i<=n;i++){
        //space
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        //star
        for(int j=1;j<=2*n-2*i+1;j++){
            cout<<"*";
        }
        //space
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}

void print10(int n){
    for(int i=1;i<=2*n-1;i++){
        int stars=i;
        if(i>n) stars=2*n-i;
        for (int j=1;j<=stars;j++){
            cout<< "*";
        }
        cout<<endl;
    }
}

void print11(int n){
    int start=1;
    for(int i=1;i<=n;i++){
        if(i%2==0)start=0;
        else start=1;
        for(int j=1;j<=i;j++){
            cout<<start;
            start=1-start;
        }
        cout<<endl;
    }
}

void print12(int n){
    int space=2*(n-1);
    for(int i=1;i<=n;i++){
    //numbers
    for(int j=1;j<=i;j++){
        cout<<j;
    }
    //space
    for(int j=1;j<=space;j++){
       cout<<" "; 
    }
    //numbers
    for(int j=i;j>=1;j--){
        cout<<j;
    }
    space-=2;
    cout<<endl;
}
}

void print13(int n){
    int num=1;
    for(int i=1;i<=n;i++){
        for (int j=1;j<=i;j++){
            cout<<num<< " ";
            num=num+1;
        }
        cout<<endl;
    }
}

void print14(int n){
    
    for(int i=1;i<=n;i++){
        char ch='A';
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
}
void print1414(int n){
    for(int i=0;i<n;i++){
        for(char ch='A';ch<='A'+i;ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}

void print15(int n){
    for(int i=1;i<=n;i++){
        char ch='A';
        for(int j=1;j<=n-i+1;j++){
            cout<<ch<<" ";
            ch++;

        }
        cout<<endl;
    }
}

void print1515(int n){
    for(int i=0;i<n;i++){
        for(char ch='A';ch<='A'+(n-i-1);ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}


void print16(int n){
    for(int i=1;i<=n;i++){
        char ch= 'A'+(i-1);
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}

void print17(int n){
    for(int i=1;i<=n;i++){
        //space
        for(int j=1;j<=(n-i);j++){
            cout<<" ";
        }
        //alphabet
        char ch='A';
        int breakpoint=(2*i-1)/2;
        for(int j=1;j<=(2*i-1);j++){
            cout<<ch;
            if(j<=breakpoint)ch++;
            else ch--;
        }
        //space
     for(int j=1;j<=(n-i);j++){
            cout<<" ";
     }
     cout<<endl;
    }
    
}

void print18(int n){
    for(int i=1;i<=n;i++){
        char ch='E'-(i-1);
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
}

void print1818(int n){
    for(int i=0;i<n;i++){
        for(char ch='E'-i;ch<='E';ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}

void print19(int n){
    int inis=0;
    for(int i=1;i<=n;i++){
        //star
        for(int j=1;j<=n-(i-1);j++){
            cout<<"*";
        }
        //space
        for(int j=1;j<=inis;j++){
            cout<<" ";
        }
        //star
        for(int j=1;j<=n-(i-1);j++){
            cout<<"*";
        }
        inis+=2;
        cout<<endl;
    }

    inis=(2*n-2);
    for(int i=1;i<=n;i++){
        //star
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        //space
        for(int j=1;j<=inis;j++){
            cout<<" ";
        }
        //star
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        inis-=2;
        cout<<endl;
    }

}

void print20(int n){
   int spaces= 2*n-2;
   for(int i=1;i<=2*n-1;i++){
    int stars=i;
    if(i>n) stars=2*n-i;
    //stars
    for(int j=1;j<=stars;j++){
        cout<<"*";
    }
    //spaces
    for(int j=1;j<=spaces;j++){
        cout<<" ";
    }
    //stars
    for(int j=1;j<=stars;j++){
        cout<<"*";
    }
    cout<<endl;
    if(i<n) spaces-=2;
    else spaces+=2;
   }
}

void print21(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
        if(i==1||j==1||i==n||j==n){
            cout<<"*";
        }
        else cout<<" ";
    }
    cout<<endl;
 }
}

void print22(int n){
    for(int i=1;i<=2*n+1;i++){
        for (int j=1;j<=2*n+1;j++){
            int top=i;
            int left=j;
            int right=(2*n+1)-1-j;
            int down=(2*n+1)-1-i;
            cout<<(n-min(min(top,down),min(left,right)));
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cin>>n;
    print22(n);
}
