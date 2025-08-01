#include <iostream>
using namespace std;
    class Array
    {
    private:
        int size;
        int length;
        int *nums;

    public:
        Array(int s)
        {
            size = s;
            nums = new int[s]; // Creat An Array
            length = 0;
        }

        void fill(int l)
        {
            if (l <= size)
            {
                length = l;
                for (int i = 0; i < length; i++)
                    cin >> nums[i];
            }
            else
                cout << "Error : length is greater than size\n";
        }

        void display()
        {
            for(int i=0;i<length;i++)cout<<nums[i]<<" ";
            cout<<"\n";
        }

        int search(int num)
        {
            for (int i=0 ;i<length ;i++)
            {
                if(nums[i]==num)
                {
                    return i;
                }
            }
            return -1;
            
        }

        void getlength()
        {
            cout<<length<<"\n";
        }

        void getsize()
        {
            cout<<size<<"\n";
        }

        void append(int num)
        {
            if(length<size)
            {
                nums[length]=num;
                length+=1;
            }
            else cout<<"Error : Size is Full\n";
        }

        void insert(int num,int index)
        {
            if(length<size && index>=0)
            {
                for(int i=length;i>index;i--)
                {
                    nums[i]=nums[i-1];
                }
                nums[index]=num;
                length++;
            }
            else cout<<"Error : Size is Full\n";
        }

        void delete_item(int num)
        {
            int index=search(num);
            if(index!=-1){
            length--;
            for(int i=index;i<=length;i++)
            {
                nums[i]=nums[i+1];
            }
            }
            else cout<<"item is not found\n";
        }

        void Enlarge(int s)
        {
            if(s>size)
            size=s;
            else cout<<"Size is Less than already size\n";
        }
        void Merge(Array d)
        {
            int temp=length;
            length+=d.length;
            size+=d.size;
            for(int i=temp,j=0;i<size,j<d.length;i++,j++)
            {
                nums[i]=d.nums[j];
            }
        }
    };
int main()
{
Array arr(7);
int length;cin>>length;
arr.fill(length);
arr.getlength();
arr.display();
arr.search(10);
arr.append(12);
arr.display();
arr.insert(100,2);
arr.display();
arr.delete_item(10);
arr.display();
// arr.append(200);
// arr.display();
// arr.Enlarge(10);
// arr.append(200);
// arr.display();

arr.Enlarge(10);
arr.fill(9);
arr.display();
Array arr2(6);
arr2.fill(4);//size
arr.Merge(arr2);
arr.display();
arr.getlength();//4 +9
arr.getsize();//6 +10
}