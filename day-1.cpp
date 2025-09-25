#include <iostream>
using namespace std;
int main() {
    int choice;
      int arr[50],n,sum=0,sub,product=1,div=0,a,b;
      int again;
      cout<<"Simple Calculator\n";
    cout<<"1. Add\n2. Subtract\n3. Multiply\n4. Divide\n";
    cout<<"Enter your choice:";
    cin>>choice;
    switch(choice) {
        case 1:
            cout<<"You chose Addition\n";
            cout<<"Enter number of elements:";
            cin>>n;
            cout<<"\nEnter elements:\n";
            for(int i=0;i<n;i++){
                cin>>arr[i];
                 sum=sum+arr[i];
            }
            cout<<"Sum is:"<<sum;

            cout<<"\ndo you want to use calculater again? (1/0)";
          
            cin>>again;
            if(again==1){
                main();
            }
            else{
                cout<<"Thank you for using the calculator!";
            }
            break;
        case 2:
            cout<<"You chose Subtraction\n";
            cout<<"Enter number of elements:";
            cin>>n;
            cout<<"\nEnter elements:\n";
            for(int i=0;i<n;i++){
                cin>>arr[i];
                sub=arr[0];
                 sub-=arr[i];
            }
            cout<<"Subtraction is:"<<sub;
             cout<<"\ndo you want to use calculater again? (1/0)";
          
            cin>>again;
            if(again==1){
                main();
            }
            else{
                cout<<"Thank you for using the calculator!";
            }
            break;
        case 3:
            cout<<"You chose Multiplication\n";
            cout<<"Enter number of elements:";
            cin>>n;
            cout<<"\nEnter elements:\n";
            for(int i=0;i<n;i++){
                cin>>arr[i];
                 product*=arr[i];
            }
            cout<<"Multiplication is:"<<product;
             cout<<"\ndo you want to use calculater again? (1/0)";
          
            cin>>again;
            if(again==1){
                main();
            }
            else{
                cout<<"Thank you for using the calculator!";
            }
            break;
        case 4:
            cout<<"You chose Division\n";
            // cout<<"Enter number of elements:";
            // cin>>n; 
            cout<<"\nEnter elements:\n";
            for(int i=0;i<2;i++){
                cin>>arr[i];
                a=arr[0];
                b=arr[1];
                 div=a/b;
            }
            cout<<"Division is:"<<div;
             cout<<"\ndo you want to use calculater again? (1/0)";
            
            cin>>again;
            if(again==1){
                main();
            }
            else{
                cout<<"Thank you for using the calculator!";
            }
            break;
        default:
            cout<<"Invalid choice";
             cout<<"\ndo you want to use calculater again? (1/0)";
         
            cin>>again;
            if(again==1){
                main();
            }
            else{
                cout<<"Thank you for using the calculator!";
            }
    }
	return 0;
}