#include<iostream>
using namespace std;

bool isMagic(string str){

    if(str.length()>=6){
        if(str.length()%2==0){
            if(str[0]=='z'||str[0]=='Z'){
                if(str[0]==str[str.length()-1]){
                    int mid=str.length()/2;
                    for(int i=0;i<mid;i++){
                        if(str[i]==str[mid+i]){
                            return true;
                        }
                    } 
                }
            }
        }
    }
    return false;
}

int main(){
    string str;
    bool magic;
    cout<< "Enter a string: ";
    cin>> str;

    if(isMagic(str)){
        cout<< "magic word";
    }else{
        cout<< "Not a magic word";
    }
}