#include <iostream>
#include <vector>
using namespace std;

int main () {
// vector <int> vec(3,5);
// cout<< vec[0] <<" "<<vec[1] <<" "<<vec[2]<<" "<<" ";
vector<int> vec {3,7,5,9};
int n = vec.size();
for (int i =0; i < n; i++) {
    cout<<vec[i]<<" "<<endl; 
}
return 0;

}