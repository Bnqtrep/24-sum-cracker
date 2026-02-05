//待添加的功能：防止输出全部的结果，找到一个就直接结束

#include <iostream>
using namespace std;
//1 stands for +, 2 is -, 3 is *, 4 is /
int a[4];//initial inputed array

int ta[4];//temparary finder array, stores the possible combinations

int index[4];//an tool array to store the index orders

int pos[4];//stores the possible combinations of the signs(+, -, *, /)

int book[4];//regitery (just a tool component)

int t;//starting position


//------------------------------
void calculate()
{
	for(int i = 1; i <= 4; i++)
	{
		for(int j = 1; j <= 4; j++)
		{
			for(int k = 1; k <= 4; k++)
			{
				pos[0] = i;
				pos[1] = j;
				pos[2] = k;
				int num = ta[0];
				
				for(int m = 0; m < 3; m++)
				{
					if(pos[m] == 1) num += ta[m + 1];
					
					else if(pos[m] == 2) num -= ta[m + 1];
					
					else if(pos[m] == 3) num *= ta[m + 1];
					
					else if(pos[m] == 4) num /= ta[m + 1];
				}
				if(num == 24)
				{
					cout << endl << "combination found !" << endl;
					for(int i = 1; i <= 4; i++)
					{
						cout << ta[i] << ' ';
					}
					cout << endl;
					cout << "The signs are: " << pos[0] << ' ' << pos[1] << ' ' << pos[2];
					cout << endl; 
				}
			}
		}
	}
}

//---------------------------------

void dfs(int t)
{
	if(t == 5)
	{
		for(int i = 1; i <= 4; i++)
		{
			ta[i] = a[index[i]];
		}
//		cout << "trying combination: ";
//		for(int i = 1; i <= 4; i++)
//		{
//			cout << ta[i] << ' ';
//		}
//		cout << endl;
		
		calculate();
	}
	
	for(int i = 1; i <= 4; i++)
	{
		if(book[i] == 0)
		{
			book[i] = 1;
			index[t] = i;
			dfs(t + 1);
			book[i] = 0;
		}
	}
}




int main()
{
	cout << "1 stands for +, 2 is -, 3 is *, 4 is /" << endl;
	for(int i = 1; i <= 4; i++)
	{
		cin >> a[i];
	}
	dfs(1);
	
	
	//---------------------------------
}