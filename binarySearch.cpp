// Binary Search is always applicable on sorted arrays.
// Like we can find a word named developed in a dictionary, then we can start to open the dictionary in the central part. After opened from the central part, we will check that our element is equal to our targetedElement. If it is equal, then we will print that Got it. If not, we will apply that conditions :

// We can find elements using Binary Search . It is so far better than linear search.
// Linear Search works on a single check to each element, if it is equal then it provides the result, if not then it return =s nothing.

// Let us write linear Search Code :

// #include <iostream>
// using namespace std;

// int main()
// {

//     int arr[1000];

//     int n;

//     cout << "Enter the size of an array : ";
//     cin >> n;

//     cout << "Enter the elements of an array : ";

//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     int key;
//     cout << "Enter the element that you want to search it : ";
//     cin >> key;

//     int index = -1;

//     for (int i = 0; i < n-1; i++)
//     {
//         if (arr[i] == key)
//         {
//             index = i;
//         }
//     }

//     cout << "The index of the Element is : " << index << endl;

//     return 0;
// }


// This is a linear search code where our i can visit on each element and check that it is equal or not.

// Now let us talk about Binary Search:

// In binary search , we will find this : 

// 1. mid 
// 2. if(arr[mid]<key)
// {
//     right Side
// }

// 3. else if(arr[mid]>key)
// {
//     left side 
// }

// 4. else {
//     arr[mid]==key{
//         cout<<"Got it.";
//         break;
//     }
// }


// But how to find the mid, it is very simple to found that : 
// Imagine that we have an array of Size 6 :
// int arr[6] = {1,2,3,4,5,6}; 

// Now, take the start index of an array and end index of an array and divide by 2 : 

// mid = start + end /2;  (start = 0; end = n-1)

// After that , we will found that :

// 1. mid 
// 2. if(arr[mid]<key)
// {
//     start = mid + 1:
// }

// 3. else if(arr[mid]>key)
// {
//     end = mid - 1; 
// }

// 4. else {
//     arr[mid]==key{
//         cout<<"Got it.";
//         break;
//     }
// }

// Due to this method, we will easily find the element that we searched for : 
// Let us write the code for Binary Search : 

// #include<iostream>
// using namespace std;

// int main ()
// {
//     int arr[1000];
//     int n;
//     cout<<"Enter the size of an array : ";
//     cin>>n;

//     cout<<"Enter the elements of an array : ";

//     for(int i =0; i<n; i++)
//     {
//         cin>>arr[i];
//     }


//     int key;
//     cout<<"Enter the element that you want to search : ";
//     cin>>key;

//     int start = 0;
//     int end = n-1;

//     int mid;

//     while(start<=end)
//     {
//         //Mid Find :

//         mid = (start + end /2);

//         // Conditions : 

//         if(arr[mid]==key)
//         {
//             cout<<"We Got that the element."<<endl;
//             break;
//         }

//         else if (arr[mid]<key)
//         {
//             start = mid + 1;
//         }

//         else 
//         {
//             end = mid - 1;
//         }
//     }

//     return 0;

// }

// This is without function.

// Now let us execute with function.

#include<iostream>
using namespace std;


int BinarySearch(int arr[],int n, int key)
{
    int start = 0;
    int end = n-1;
    int mid;

    while(start<=end)
    {
        mid = (start + end)/2;

        if(arr[mid]==key)
        {
            return mid;
            break;
        }

        else if(arr[mid]<key)
        {
            start = mid + 1;
        }

        else 
        {
            end = mid - 1;
        }
    }

    return -1;
}

int main ()
{
    int arr[1000];

    int n;
    cout<<"Enter the size of an array : ";
    cin>>n;

    cout<<"Enter the elements of an array : ";

    for(int i = 0; i<n; i++)
    {
        cin>>arr[i];
    }


    int key;
    cout<<"Enter the element that you want to search it : ";
    cin>>key;


    cout<<BinarySearch(arr,n,key);
    return 0;
}

// This is all about Binary Search 
// But one thing is that we will change mid = start + end /2 => mid = start + (end - start /2).  Beacuse of integer overflow.
