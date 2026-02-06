#include <iostream>
#include <list> 

using namespace std;

int main() {
    int n , m ;
    list <int> players ;
    cout << "Enter number of players : ";
    cin >> n ;
    cout << "Enter number of passes : ";
    cin >> m ;
    for ( int i=1 ; i<=n ; i++ ) {
        players.push_back(i) ;
    }
    list<int>::iterator it = players.begin();
    while (players.size()>1) {
     for(int i = 0 ; i<m ; i++ ){
            it++;
        if(it == players.end()){
            it = players.begin();
        }
    
     }
      cout << "Remove player : " << *it << endl;
      
      it = players.erase(it);
      if (it == players.end()){
          it = players.begin();
      }
    }
    cout << "The winner is " << players.front() << endl;
    return 0;
}