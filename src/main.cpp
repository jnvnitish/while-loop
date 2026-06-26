#include <iostream>
using namespace std;
int main(){
    // int num{};
    // cout<<"Enter the positive integers-start the countdown:";
    // cin>>num;
    // while(num>0){
    // cout<<num<<endl;
    // --num;
    // }
    // cout<<"blastoff"<<endl;    
    // }

    // int num{};
    // cout<<"Enter the positive integer count upto:";
    // cin>>num;
    // int i{1};
    // while(num>=i){
    // cout<<i<<endl;
    // ++i;
    // }
    // }

//     int num{};
//     cout<<"Enter the positive interger less than 100:";
//     cin>>num;
//     while(num>=100){    //!(num<100)
//     cout<<"Enter the positive integer less than 100:";
//     cin>>num;
//     }
//     cout<<"thanks"<<endl;
// }


bool done{false};
int number{0};
while(!done){
    cout<<"Enter an integer between 1 and 5:";
    cin>>number;
    if(number<=1||number>=5)
    cout<<"out of range,try again"<<endl;

    
    else{
    cout<<"thanks!"<<endl;
     done=true;     //this is very important to stop the loop after getting correct value
    }

}
}
 
