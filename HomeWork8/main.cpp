#include<iostream>
using namespace std;
void HALLO();
void kvadrati(double a);
void DollarToGel(double usd,double kursi);
void isNegaitve(int N);
void jeradi(int K);
void atzeNaklebi(double M);
void bolovdeba(int A);
void samnishna(int M);
void change(float mas[],int n);
void sort(float mas[],int n);
int main()
{
  double kursi = 0;
  HALLO();
  kvadrati(5);
  kvadrati(10.5);
  kvadrati(7);
  cout<<endl;
  cout<<"shemoitanet dolaris kursi:" <<endl;
  cin>>kursi;
  DollarToGel(6767,kursi);
  isNegaitve(-10);
  jeradi(199);
  atzeNaklebi(9);
  bolovdeba(199);
  samnishna(-999);
  float A[10] = {1,2,3,4,5,6,7,8,9,100};
  float B[15] = {-1,2,3,4,5,6,7,8,9,10,11,12,13,14,100};
  change(A,10);
  change(B,15);
  sort(A,10);
  sort(B,15);
}
void sort(float mas[],int n)
{
    // zrdadobit
    for( int i = 0; i < n;i++)
    {
       for(int j = i+1; j < n;j++)
       {
        if(mas[i] > mas[j])
        {
            float temp = mas[i];
            mas[i] = mas[j];
            mas[j] = temp;
        }
       }
    }

    cout<<"zrdadobit: "<<endl;
    cout<<endl;

    for(int i = 0; i < n;i++)
    {
        cout<<mas[i]<<endl;
    }


    cout<<endl;

    // klebadobit
    for( int i = 0; i < n;i++)
    {
       for(int j = i+1; j < n;j++)
       {
        if(mas[i] < mas[j])
        {
           float temp = mas[i];
           mas[i] = mas[j];
           mas[j]= temp;
        }
       }
    }
    cout<<"klebadobit: "<<endl;
    cout<<endl;

    for(int i = 0; i < n;i++)
    {
        cout<<mas[i]<<endl;
    }
}
void change(float mas[],int n)
{
    cout<<"masivis elementebi shebrunebit: "<<endl;
    cout<<endl;
    for(int i = n-1; i>=0; i--)
    {
        cout<<mas[i]<<endl;
    }
    cout<<endl;

    float max = mas[0];
    float min = mas[0];
    int maxIndex = 0;
    int minIndex = 0;

    // max
    for(int i = 0; i < n; i++)
    {
        if(mas[i] > max)
        {
            max = mas[i];
            maxIndex = i;
        }
    }

    // min

    for(int i = 0; i < n; i++)
    {
        if(mas[i] < min)
        {
            min = mas[i];
            minIndex = i;
        }
    }

    float temp = mas[maxIndex];
    mas[maxIndex] = mas[minIndex];
    mas[minIndex] = temp;
    cout<<"max da min elementebis shecvlili masivi: "<<endl;
    for(int i = 0; i <n; i++)
    {
      cout<<mas[i]<<endl;
    }

    
}
void samnishna(int M){
    if(M< 0)
    {
        M = -M; // abs funqciis gareshe hehehehe
    }
    if(M > 99 && M <= 999)
    {
      cout<<M<<" samnishnaa"<<endl;
    }else{
        cout<<M<<" ar aris samnishna"<<endl;
    }
}
void bolovdeba(int A)
{
    if(A%10 == 3 || A%10 == 9)
    {
      cout<<A<<" bolovdeba an 3-it and 9-it"<<endl;
    }else{
        cout<<A<<" arcertit ar bolovdeba"<<endl;
    }
}
void atzeNaklebi(double M)
{
    if(M < 10)
    {
        cout<<M<<" naklebia 10-ze"<<endl;
    }else{
        cout<<M<<" ar aris naklebi 10-ze"<<endl;
    }
}
void jeradi(int K)
{
    if(K%5 == 0 || K%7 == 0)
    {
       cout<<K<<" jeradia 5is an 7is"<<endl;
    }else
    {
        cout<<K<<" ar ars arcertis jeradi"<<endl;
    }
}
void isNegaitve(int N)
{
    if(N < 0){
       cout<<N<<" uaryofitia"<<endl;
    }else{
        cout<<N<<" ar aris uaryofiti"<<endl;
    }
}
void DollarToGel(double usd,double kursi)
{
    cout<<usd<<" -larebshi: "<<usd*kursi<<endl;
}
void kvadrati(double a)
{
  cout<<"kvadratis farotbi: "<<a*a<<endl;
}
void HALLO()
{
    cout<<"HALLO ZA WARUDO!!"<<endl;
}