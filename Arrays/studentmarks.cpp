#include<iostream>
using namespace std;

int main()
{
    int arr[4][5];
    int fail = 0;
    int failcount=0;
    int maxfail=0;
    int mostfail=0;
    
    for(int i=0; i< 4; i++)
    {
        cout<<"Enter marks of student for 5 subjects "<<i+1<<": ";
        for(int j=0; j<5; j++)
        {
            cin>>arr[i][j];
        }
    }



    for(int i=0; i< 4; i++)
    {
       cout<<"Marks of student "<<i+1<<": ";
         fail = 0;
         failcount=0;
        for(int j=0; j<5; j++)
        {
            cout<<arr[i][j]<<" ";
            if(arr[i][j]<50)
            {
                fail++;
            }
        }
       
        cout <<endl;
        cout << "Number of subjects failed: "<<fail;
        cout<<endl;
    }

    for(int j = 0; j < 5; j++) 
    { 
        failcount = 0;
        for (int i = 0; i < 4; i++)
        { 
            if (arr[i][j] < 50)
            {
                failcount++;
            }
        }
        if(failcount > maxfail)
        {
            maxfail = failcount;
            mostfail = j + 1;
        }
    }

    cout<<"Subject with most failures: "<< mostfail <<endl;

    return 0;
}
