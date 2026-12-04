#include<iostream>
using namespace std;

/*void printname(){       //void function
    cout<<"Hey Rio!";
}
int main(){

    printname();


    return 0;

}*/





/*void printname(string name) {              //void parameterised
    cout<<"hey "<<name<<endl;
}
int main(){
    string name;
    cin>>name;
    printname (name);

    string name2;
    cin>>name2;
    printname(name2);
    return 0;
}*/

/*int sum(int num1,int num2,int num3){
    int num4= num1+num2+num3;
    return num4;
}


int main(){

    int num1,num2,num3;
    cin>>num1>>num2>>num3;
    int res= sum(num1,num2,num3);
    cout<< res;


    return 0;
}*/







/*void dosomething(int num){     //pass by value(eta string diye korbo practice er samoy)
    cout<<num<<endl;
    num+=10;
    cout<<num<<endl;
    num+=4;
    cout<<num<<endl;
}



int main(){
    int num=10;
    dosomething (num);
    cout<<num<<endl;
    return 0;
}*/





/*void dosomething(int &num){     //pass by reference(eta string diye korbo practice er samoy)
    cout<<num<<endl;
    num+=10;
    cout<<num<<endl;
    num+=4;
    cout<<num<<endl;
}



int main(){
    int num=10;
    dosomething (num);
    cout<<num<<endl;
    return 0;
}*/


/*int main(){
    int arr[5];
    for (int i=0;i<=4;i=i+1){
    cin>>arr[i];
    }
    for (int i=0;i<=4;i=i+1){
    cout<<arr[i]<<" ";
    
}
return 0;
}*/




void doSomething(int arr[],int n){
    arr[2]+=100;
    cout<<"value inside fumction: "<<arr[2]<<endl;
}


int main(){
    int n=4;
    int arr[5];
    for (int i=0;i<=n;i=i+1){
        cin >> arr[i];
    }

    doSomething(arr,n);
    cout<<"value inside int main: "<<arr[2]<<endl;
    return 0;
}





