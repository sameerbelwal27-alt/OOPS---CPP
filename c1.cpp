


#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
class readings{
    int size;
    int* data;
public:
    readings(int arr[],int n){
        size = n;
        data = new int[size];
        for(int i=0; i<n; i++ ){
            data[i] = arr[i];

        }

        cout << "Allocated memory for " << size << "readings "<< endl;
    }

    ~readings(){
        delete[] data;
        cout << "Deallocated memory for " << size << " readings" << endl;

    }
void report() const{
    int lowest = data[0];
    int highest = data [0];
    double sum = 0;
for (int i =0 ; i< size ; i++)
    if(lowest > data[i]) {
        lowest = data[i];
    } if( highest > data[i]) {
        highest = data[i];
    }

    sum += data[i];

    double avg = sum/size;

    cout << "Lowest :" << lowest << endl;
    cout <<"Highest : " << highest << endl;
    cout << fixed << setprecision(2) << "Average :" << avg;
}

};

void analyseReadings(int value[], int n) {
    readings r(value ,n);
    r.report();

}

int main(){
int n;
int arr[100];

cin >> n;
for(int i =0;i<n; i++){
    cin >> arr[i];


    analyseReadings(arr,n);






    return 0;
}
}



