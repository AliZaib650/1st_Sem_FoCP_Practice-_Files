#include <iostream>
using namespace std;

void inputarray(int arr[],int size);
bool search(int arr[],int size, int target);
int main()
{
    int set1[10], set2[10], count = 0,
    intersection[10]; // initialized to 10 for worst case when sets are same
    inputarray(set1, 10);
    inputarray(set2, 10);

    for (int i=0; i< 10; i++)
    {
        if(search(set2, 10, set1[i]))
        {
            if(!search(intersection, count, set1[i]))
            {intersection[count]=set1[i];
            count++;}
        }
    }


    if(count!=0)
    {
    cout << "intersection of two sets is: ";
    for(int i=0; i<count; i++)
    {
        cout << intersection[i] << " ";
    }
    }
    else
    {
        cout << "Sets are disjoint";
    }
    return 0;
}

void inputarray(int arr[],int size)
{
    cout << "Enter " << size << " elemnets of set: ";
    for (int i=0; i< size; i++)
    {
        cin >> arr[i]; 
    }
}

bool search(int arr[],int size,int target)
{

    for(int i=0; i<size; i++)
    {
        if(target==arr[i])
        {
            return true;
        }
    }
    return false;
}