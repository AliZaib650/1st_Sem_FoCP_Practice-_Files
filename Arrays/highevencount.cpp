#include<iostream>
#include<climits>
using namespace std;

int main()
{
    int count = 0; 
    int maxcount =INT_MIN;
    int row;
    int arr[4][4]={{2,4,7,9},{3,5,8,1},{6,2,4,7},{1,3,5,9}};
    
    for(int i=0; i<4; i++)
    {
        count = 0;
        for(int j=0; j<4; j++)
        {
            if(arr[i][j] % 2 == 0)
            {
                count++;
            }
        }
        if(count>maxcount)
        {
            maxcount = count;
            row = i;
        }
    }

    cout<<"Row with maximum even numbers: "<<row<<endl;
    return 0;
}