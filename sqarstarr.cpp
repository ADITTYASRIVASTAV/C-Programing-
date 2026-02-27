 #include<iostream>
 using namespace std;
 int main(){
    int x; 
    cout<<"enter the row..";
    cin>>x;
    int n = x;
    // row
    for(int r=x; r>=1; r--){
        
        //star


        for( int st =1; st<=r; st++)
            cout<<"* ";


            //space


            for(int sp= 1; sp<=2*n-2*r; sp++)
            cout<<"  ";

            //star

            for(int str=1;str<=r; str++)
                cout<<"* ";
                cout<<endl;
            
            }
            //row
            
            for(int ro =1; ro<=x; ro++){

                // star

                for(int str =1;str<=ro; str++)
                cout<<"* ";

                //space

                for(int spa =1;spa<=2*n-2*ro; spa++ )
                cout<<"  ";

                //star

                for(int star=1; star<=ro; star++)
                cout<<"* ";
                cout<<endl;
             }

             }

 