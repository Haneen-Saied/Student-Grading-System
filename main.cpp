#include <iostream>
using namespace std;
int main()
{
	float grade[50];
	int n = 0;//number of students
	int choice = 0;
	do{
		cout<<"1.Enter the number of students"<<"\n";
		cout<<"2.Display the grade"<<"\n";
		cout<<"3.Calculate the average"<<"\n";
		cout<<"4.Highest and Lowest grade"<<"\n";
		cout<<"5.Exit"<<"\n";
		cout<<"Enter Your choice:";
		cin>> choice;	
		if (choice==1)
		{
			cout<<"Enter the number of the student(max 50):";
			cin>>n;
			for(int i=0;i<n;i++){
			    cout<<"enter the grade of student="<<"\t"<<i+1<<"\n";
			    cin>>grade[i];
		 }
		}
		else if(choice==2){
			for(int i=0;i<n;i++){
			   cout<<"student"<<i+1<<"grade="<<"\t"<<grade[i]<<"\n";
		}
		}
		else if(choice==3){
			if(n==0){cout<<"no grades entered yet\n";}
			float sum=0;
			for(int i=0;i<n;i++){
		    cout<<"sum";
			sum+=grade[i];
		}
			cout<<"average="<<"\t"<<sum/n<<"\n";
		}
		else if(choice==4){
			float max =grade[0],min=grade[0];
			for(int i=0;i<n;i++){
				if (grade[i] > max)
				max=grade[i];
				if (grade[i] < min)
				min=grade[i];
			}
			cout<<"the higest grade ="<<"\t"<<max<<"\n";
			cout<<"the lowest grade ="<<"\t"<<min<<"\n";
		}
	} while (choice !=5);

	 return 0;
	
}
