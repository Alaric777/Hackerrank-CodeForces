#include <iostream>

using namespace std;

int main(){
int first_number;
cin>>first_number;


for(int i=0; i<first_number;i++){
int cheese;
int sausage;
cin>>cheese;
cin>>sausage;

if(cheese<=sausage){
cout<<"-1"<<endl;
}

//greedy choice

else{
cout<<min(cheese-sausage,sausage);
}



}

}
