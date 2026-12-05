#include <iostream>
using namespace std;
class NumberAnalyser {
    private :
    int num;
    public:
    NumberAnalyser (int n) {
        num = n;poin
    }
    void Amstrong () {
        int rev = 0,r;
        int temp = num;
        while (temp>0) {
        r = temp % 10; 
        rev = rev + r*r*r;
        temp = temp/10;

        }
       
    if (num == rev ){
        cout<<"Amstrong number !";

    } else {
        cout<<"Not a Amstrong number !";
    }
}
    int reverseNum (int num) {
        int x,rev = 0,r;
        int temp = num; 
        while (temp > 0) {
        r = temp % 10; 
        rev = rev*10 + r;
        temp = temp/10;
        }
        return rev;
    }
};
int main () {
    int x;
    cout<<"Enter the value of x: "<<endl;
    cin>>x;
    NumberAnalyser n1;
    n1.Amstrong();
    n1.reverseNum(x);

    return 0;
}