#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
char alphabet[128];
char count1[102];
void alphac();
void tolower1(char *word);
void toupper1(char *word);
void result();
void compare(char *word1,char*word2);
int letter;
int count=0;
int found=0;
void alphac() //create alphabet array
{ 
    for(int i = 0; i<128 ; i++)
    {
        alphabet[i]=0;
    }
}

void tolower1(char *word) //char* to lowercase
{
       for(int i = 0; word[i]!=0; i++)
       {
        if(isalpha(word[i]))
        {
            word[i] = tolower(word[i]);
        }
        else
        {
            continue;
        } 
    }
}

void toupper1(char *word) //char* to uppercase
{
            for(int i = 0; word[i]!=0; i++){
            if(isalpha(word[i]))
            {
                word[i] = toupper(word[i]);
            }
            else
            {
                continue;
            } 
        }
}

void compare(char *word1,char*word2)//comparing and storing results
{ 
    int length = strlen(word2);
    if(strncmp(word1,word2,length)==0){
        if (word1[length+1]=='\0')//if the guess macthes the whole world
        {    
            toupper1(word1);
            printf("Found: %s",word1);
            found=1;//avoid printing found two times
            count++;
        }
        else
        {
            letter=word1[length];
            if (letter>=97 && letter<123)
            {
                letter=65+(letter-97);
            }
            alphabet[letter]=1;
            count++;
        }
        if (count==1)//store first found word
        {
            strcpy(count1,word1);
            toupper1(count1);
        }
    }
}

int main(int argc, char* argv[])
{
    char input[102];
    alphac();
    while(fgets(input,102,stdin)!=NULL)//input from stdin
    {
        if ((strlen(input)==101)&&(input[100]!='\n'))//cheching length of word
        {
            fprintf(stderr,"Error: word too long\n");
            return 1;
        }
        if (argc>1)
        {
            char * argu = argv[1];
        tolower1(input);
        tolower1( argu );
        compare(input,argu);
        }
        else//no argument print first letters of all words
        {
            tolower1(input);
            letter=input[0];
            if (letter>=97 && letter<123)
            {
                letter=65+(letter-97);
            }
            alphabet[letter]=1; 
        }
    }
    if (count==0 && argc>1)//no words found but argument was given
    {
        printf("Not found\n");
        return 0;
    }
    if (argc>1)
    {
        if (count==1 && strlen(argv[1])<strlen(input)&& found==0)//only one word found
        {
            printf("Found: %s",count1);
            return 0;
        }
    }
    if ((count>1 && argc>1)||(count==0 && argc==1))//multiple words found or no argument
    {
        printf("Enable: ");
        for(int i = 0; i<128; i++)//print results if alphabet[i] is not zero it prints the letter
        {
            if (alphabet[i])
            {
                    printf("%c",i);           
            }
        }
    }
return 0;
}