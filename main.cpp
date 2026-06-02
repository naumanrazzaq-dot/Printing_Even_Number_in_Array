#include <iostream>

using namespace std;

int main()
{
    int even=0;
    int arr[6] = {12, 7, 9, 20, 5, 14};
    for(int i=0;i<6;i++)
    {
        if(arr[i]%2==0)
        {
            even=arr[i];
            cout<<even<<endl;
        }
    }

    return 0;
}
