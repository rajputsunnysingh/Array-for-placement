#include <iostream>
using namespace std;

void pattern1(int N)
{
    
    for (int i = 1; i<=N; i++)
    {
        
        for (int j = 0; j<N-i+1; j++)
        {
            cout << " *";
        }
       
        
        cout << endl;
    }
}

int main()
{   
   
    int N = 20;

    pattern1(N);

    return 0;
}