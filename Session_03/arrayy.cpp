#include<iostream>
using namespace std;

int n;
int arr[100];

void acceptElement()
{
    cout<<"Enter the size of the array: ";
    cin>>n;

    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
}

void displayElement()
{
    cout<<"The elements of the array are: ";

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    cout<<endl;
}

void SearchElement()
{
    int value, found=0;

    cout<<"Enter the element to search: ";
    cin>>value;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==value)
        {
            cout<<"Element found at position "<<i+1<<endl;
            found=1;
            break;
        }
    }

    if(found==0)
    {
        cout<<"Element not found"<<endl;
    }
}

void leftShift()
{
    int temp=arr[0];

    for(int i=0;i<n-1;i++)
    {
        arr[i]=arr[i+1];
    }

    arr[n-1]=temp;

    cout<<"Array shifted to left"<<endl;
}

void rightShift()
{
    int temp=arr[n-1];

    for(int i=n-1;i>0;i--)
    {
        arr[i]=arr[i-1];
    }

    arr[0]=temp;

    cout<<"Array shifted to right"<<endl;
}

void insertElement()
{
    int pos,value;

    cout<<"Enter the position to insert the element: ";
    cin>>pos;

    cout<<"Enter the element to insert: ";
    cin>>value;

    for(int i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }

    arr[pos-1]=value;
    n++;

    cout<<"Element inserted successfully"<<endl;
}

void deleteElement()
{
    int pos;

    cout<<"Enter the position to delete the element: ";
    cin>>pos;

    for(int i=pos-1;i<n-1;i++)
    {
        arr[i]=arr[i+1];
    }

    n--;

    cout<<"Element deleted successfully"<<endl;
}

void countOccurance()
{
    int value,count=0;

    cout<<"Enter the element to count: ";
    cin>>value;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==value)
        {
            count++;
        }
    }

    cout<<"The element "<<value<<" occurs "<<count<<" times in the array."<<endl;
}

void reverseArray()
{
    for(int i=0;i<n/2;i++)
    {
        int temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;
    }

    cout<<"Array reversed successfully"<<endl;
}

int main()
{
    int choice;

    do
    {
        cout<<"\nMenu Driven"<<endl;
        cout<<"1. Accept Element"<<endl;
        cout<<"2. Display Element"<<endl;
        cout<<"3. Search Element"<<endl;
        cout<<"4. Left Shift"<<endl;
        cout<<"5. Right Shift"<<endl;
        cout<<"6. Insert Element"<<endl;
        cout<<"7. Delete Element"<<endl;
        cout<<"8. Count Occurance of a number"<<endl;
        cout<<"9. Reverse the array"<<endl;
        cout<<"10. Exit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                acceptElement();
                break;

            case 2:
                displayElement();
                break;

            case 3:
                SearchElement();
                break;

            case 4:
                leftShift();
                break;

            case 5:
                rightShift();
                break;

            case 6:
                insertElement();
                break;

            case 7:
                deleteElement();
                break;

            case 8:
                countOccurance();
                break;

            case 9:
                reverseArray();
                break;

            case 10:
                cout<<"Exit"<<endl;
                break;

            default:
                cout<<"Invalid choice"<<endl;
        }

    }while(choice!=10);

    return 0;
}