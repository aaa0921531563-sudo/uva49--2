#include <iostream>
#include<cmath>
#include<string>
#include<vector>
#include<set>
#include <utility> 
using namespace std;

int main() {
    int x,y;
    cin>>x>>y;    
    set<pair<int, int>> scent;
    int a,b;
    char c;
    while(cin>>a>>b>>c){
        string fct;
        cin>>fct;
        bool lost=false;
        for(int i=0;i<fct.length();i++){
          
            if(fct[i]=='R'){
                if(c=='N')
                c='E';
                else if(c=='E')
                c='S';
                else if(c=='S')
                c='W';
                else c='N';
            }
            else if(fct[i]=='L'){
                if(c=='N')
                c='W';
                else if(c=='E')
                c='N';
                else if(c=='W')
                c='S';
                else c='E';
            }
            else{ 
            int nexa=a;
            int nexb=b;
                if(c=='N'){
                nexb++;
                if(nexb>y) {
                    if (scent.count({a,b})) {
                        nexb=b;
                        } 
                    else {
                        lost=true; 
                        scent.insert({a,b});
                        break;
                    }
                }
                else b=nexb;
            }
                else if(c=='E'){ 
                nexa++;
                if(nexa>x) {
                    if(scent.count({a,b})) nexa=a;
                    else {
                        lost=true;
                        scent.insert({a,b});
                        break;
                    }
                }
                else a=nexa;    
            }
                else if(c=='S'){
                nexb--;
                if(nexb<0) {
                    if(scent.count({a,b})) nexb=b;
                    else{
                        lost=true; 
                        scent.insert({a,b});
                        break;
                    }
                }
                else b=nexb;
            }
                else {
                nexa--;
                if(nexa<0) {
                    if(scent.count({a,b}))   nexa=a;
                    else{
                        lost=true;  
                        scent.insert({a,b});
                        break;
                    }
                }
             else a=nexa;
            }
        } 
        }
        if (lost){   
            cout<<a<<" "<<b<<" "<<c<<" "<<"LOST"<<'\n';
        }
        if(!lost){
            cout<<a<<" "<<b<<" "<<c<<'\n';
        }
    }

    return 0;
}



