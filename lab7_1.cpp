#include<iostream>

using namespace std;

int main(){
    cout << "Create a password: ";
    
    string pass;
    int i= 0;
    cin >> pass;
    
    if(pass[0] == '7' && pass[1] == '7' && pass[2] == '7' && pass[3] != '7'){
        cout << "Good password.";
        return 0;
    }
    while(i<5){
        if(pass[i] != '7' && pass[i+1] == '7' && pass[i+2] == '7' && pass[i+3] == '7' && pass[i+4] != '7'){
            cout << "Good password.";
        return 0; 
        }
    i++;
    }
    
    if(pass[5] != '7' && pass[6] == '7' && pass[7] =='7' && pass[8] == '7'){
        cout << "Good password.";
        return 0;
    }
    
    cout << "Bad password.";
    
  return 0;
}