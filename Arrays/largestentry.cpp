#include<iostream>
#include <climits>
using namespace std;

int main()
{
    int arr[6]={9,4,6,2,11,3};
    int l, l2,s, s2;
    l= INT_MIN;
    l2= INT_MIN;
    s= INT_MAX;
    s2= INT_MAX;


    for(int i=0; i<6; i++)
    {
        if(arr[i]>l)
        {
            l2=l;
            l=arr[i];
        }
        else if (arr[i] > l2 && arr[i] != l)
        {
            l2 = arr[i];
        }

         if (arr[i] < s) 
        {
            s2 = s;
            s = arr[i];
        } 
        else if (arr[i] < s2 && arr[i] != s) 
        {
            s2 = arr[i];
        }
    }


    

    cout<< "largest : " << l << endl;
    cout<< "smallest: " << s << endl;
    cout << "s2: " << s2 << endl;
    cout << "l2: " << l2 << endl;
    return 0;
}