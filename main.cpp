#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
srand(time(0));
int secret = rand ()%100+1;
int guess;
cout<< "guess the secret number   ";


do{
cin >> guess;
if (guess>secret)
        cout<< "the number you entered is higher than the random number pls try again"<<endl;
else if(guess<secret)
    cout<< "the number you entered is lower than the random number pls try again " <<endl;
}
while(guess!=secret);

cout<< "the number you eneterd is correct"<<endl;
return 0;
}
