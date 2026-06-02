
// Today we are going to learn what the  exception handling
// what is the exception
// what the try , catch throw 

#include <iostream>
using namespace std;
int main(){
  int gas , water, maggy;
  water = 4;
  gas = 1;
  maggy = 0;
  try{

    if(gas==0){
        throw 404;
    }
     if(water ==0){
        throw "we dont have water";
    }
     if(maggy==0){
        throw 3.5;
    }

    cout << "hum log maggy bana skte h"<< endl;

  } catch(int msg){
    cout << msg << endl;
  } 
  catch(const char *msg){
    cout << msg<< endl;
  }
  catch(...){
    cout <<"We don't know what the issue is" << endl;
  }
//   catch(...){
//     cout << "we don't know what the issue" << endl;
//   }
    return 0;
 
}