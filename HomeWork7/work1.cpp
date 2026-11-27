#include <iostream>
#include <cstdio>
#include <cctype>
using namespace std;
int main()
{
    // 1 
    
    char string1[7] = "helllo";
    int str1Counter = 0;
    for(int i = 0;i < 7; i++)
    {
      if(string1[i] != '\0')
      {
        str1Counter++;
      }
    }
    cout<<" string 1 simboloebis raodenoba: "<<str1Counter<<endl;

    // 2

    int str2ACounter = 0;
    int str2aCounter = 0;
    char string2[80];
    cout<<endl;
    cout<<"sheavse masivi (max char - 79)"<<endl;

    /*gets da gets_s funqciebs ver 
     viyeneb.gets rogorc chans amogebuli
     funqciaa romelgac C++ versiidan
     zustad arvici :( da  get_s mxolod
     windows-ze mushaobs albat...

     samagierod fgets maq :)

     pirveli parametri aris masivsi saxeli
     shemdegi masivis zoma da bolo parametri
     aris file stream. rogorc
     mivxvdi ragac obieqtia romlitac
     vkitxulobt yvela daweril simbolos
     am shemtxvevashi es stream source iqneba
     klaviatura 
    */ 
         
    fgets(string2,80,stdin);
    for(int i = 0; i < 80; i++)
    {
      if(string2[i] == 'A')
      {
       str2ACounter++;
      }else if (string2[i] == 'a')
      {
        str2aCounter++;
      }
             
    }
    cout<<"A raodenoba - "<<str2ACounter<<endl;
    cout<<"a raodenoba - "<<str2aCounter<<endl;
    cout<<endl;

    // 3 

    cout<<"sheavse string 3 masivi (max 24 char)"<<endl;
    cout<<endl;
    char string3[25];
    int daxuruliCounter = 0;
    int mrgvaliCounter = 0;
    fgets(string3,25,stdin);
    for(int i = 0; i < 25; i++)
    {
      if(string3[i] == '(' || string3[i] == ')')
      {
        mrgvaliCounter++;
      }else if(string3[i] == '[' || string3[i] == ']')
      {
        daxuruliCounter++;
      }
    }

    if(daxuruliCounter == mrgvaliCounter)
    {
      cout<<"daxuruli da mrgvali frcxilebis raodenoba ertnairia"<<endl;
      cout<<endl;
      cout<< "daxuruli: "<<daxuruliCounter<<endl;
      cout<< "mrgvali: "<<mrgvaliCounter<<endl;
    }else{
        cout<<"daxuruli da mrgvali frcxilebis raodenoba ar aris ertnairi"<<endl;
        cout<< "daxuruli: "<<daxuruliCounter<<endl;
        cout<< "mrgvali: "<<mrgvaliCounter<<endl;
    }

    // 4 

    cout<<endl;
    char string4[16];
    int bIndex = -1;
    cout<<"sheavse masivi string4 (max - 15 char):"<<endl;
    fgets(string4,16,stdin);
    for(int i = 0; i < 16; i++)
    {
      if(string4[i] == 'b')
      {
        bIndex = i;
      }
    }

    if(bIndex == -1)
    {
        cout<<"shemotanil maivshi ar aris b char (lowercase)"<<endl;
    }else{
        cout<<"b char pozicia (index): "<<bIndex<<endl;
    }
    cout<<endl;

    // 5

    char string5[26];
    int string5Words = 0;
    cout<<"sheavse string 5 masivi (max - 25 char)"<<endl;
    fgets(string5,26,stdin);
    
    for(int i = 0; i < 26; i++)
    {
      if(string5[i] == 'A' || string5[i]== 'a')
      {
        if(string5[i]== 0 || string5[i-1] == ' ')
        {
            string5Words++;
        }
      }
    } 

    cout<<"a da A asoebit dawyebuli sityvebis raodenoba: "<<string5Words<<endl;
    cout<<endl;

    // 6

    char string6[21] = {'.','.','.','.','.','.','.','.','.','.','?','?', '?', '?', '?', '?', '?', '?', '?', '?', '\0'};
    for(int i = 0; i <21;i++)
    {
      if(string6[i] == '.')
      {
       string6[i] = ',';
      }else if(string6[i] == '?')
      {
        string6[i] = '!';
      }
    }
    cout<<"string 6 elementebi:" <<endl;
    cout<<endl;
    for(int i = 0; i < 21; i++)
    {
      cout<<string6[i]<<endl;
    }
    cout<<endl;

    // 7

    char string7[25];
    int firstWordLenght = 0;
    cout<<"shemoitane string 7 (max 24 char)"<<endl;
    fgets(string7,25,stdin);
    for(int i = 0; i <25; i++)
    {
        if(string7[i] == ' ')
        {
            break;
        }
        firstWordLenght++;
    }
    cout<<"pirveli sityvis sigrdzea: "<<firstWordLenght<<endl;
    cout<<endl;

    // 8

    char string8[25];
    cout<<"shemoitane string 8 (max 24 char)"<<endl;
    fgets(string8,25,stdin);
    string8[0] = toupper(string8[0]);
    for(int i= 0; i < 25; i++)
    {
      if(string8[i - 1] == ' ')
      {
        string8[i] = toupper(string8[i]); 
      }
    }
    cout<<endl;
    for(int i= 0; i < 25; i++)
    {
      cout<<string8[i]<<endl;
    }
    return 0;
}