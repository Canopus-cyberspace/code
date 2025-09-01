#include <iostream>
#include <vector>
using namespace std;

int main()
{
	vector<int>myVector(4);
	myVector.push_back(4);
	myVector[1]=2;
	myVector.at(2)=3;
	//for(int element:myVector)
	int element;
	for(size_t i=0;i<myVector.size();i++)
	{
		element=myVector[i];
		cout<<element<<endl;
	}
	return 0;
	
}
