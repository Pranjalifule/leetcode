#include <iostream>
#include <vector>
using namespace std;

int main() {
    
    vector<int>gain = {-5,1,5,0,-7};

    int altitude = 0;
    int maxaltitude = 0;
    
    for(int  i = 0 ; i < gain.size() ; i++)
    {
        altitude += gain[i];
        if(altitude > maxaltitude){

            maxaltitude = altitude;
        }
    }
    cout<< "maximumaltitude = "<< maxaltitude;

    return 0;
}