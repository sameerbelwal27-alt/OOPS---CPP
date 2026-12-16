#include<iostream>
#include<string>
using namespace std;

class playlist{
    private:
    string name;
    int n;
    int *songs;

    public:
    // Parameterisec ctor
    playlist(string name , int n , int arr[]){
    this->name = name;
    this->n = n;

    songs = new int[n];

    for(int i =0; i<n; i++){
        songs[i] = arr[i];
    }
    }

    // COPY CONSTRUCTOR

    playlist(const playlist &p ){
        name = p.name;
        n = p.n;

        songs = new int[n];
        for(int i =0 ; i <n ; i++){
            songs[i] = p.songs[i];

        }

        cout << "backup created for " << name << endl;
    }

    void setsong(int position , int song){
        if (position < 1 || position > n) {
            cout << "Invalid request" << endl;
            return;
    
        }
        songs[position -1 ] = song;
    }

    void display(){
        cout << name << " : " ;

        for( int i =0 ; i <n; i++){
            cout << songs[i] << " ";

        }
    }

    ~playlist(){
        delete[] songs;
    }

};
int main(){
    string name ;
    int n,k, index, song;
    int songs[20];
    
    cout << " Enter playlist name and number of songs " << " " ;

    cin >> name >> n;

    playlist original(name ,n, songs);

     

    
     playlist backup = original;
       cout << " Enter k ie number of modifications " << " " ;
     cin >> k;

     for( int i =0 ; i<k ; i++){
        cout << "ENTER index and song " ;
        cin >> index >> song;
        // index and song acts as parameters for setsong function 
        original.setsong( index ,song);
     }
 original.display();
 backup.display();

 return 0;




    return 0;
}