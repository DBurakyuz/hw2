//Dursun Burak Akyüz 220101005  
// Emirhan Demircioğlu 220101038
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// isVowel returns 1 if the character is a vowel
// otherwise it returns 0
int isVowel(char);
void hyphenate(char [], char []);

// DO NOT CHANGE ANYTHING INSIDE MAIN FUNCTION
int main()
{
    //word variable is the variable for the user input
    //wordHyp is hyphenated version of word
    char word [50] = "", wordHyp [100] = "";
    printf("Enter a word for hyphenation:\n");
    scanf("%s", word);
	hyphenate(word, wordHyp);
    printf("%s\n", wordHyp);
    return 0;
}

int isVowel(char c)
{
	if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
		return 1;
	return 0;
}

// strcat ve strncat functions can help you in this function. check how you can use them from string.h library
// Kullanici okul gibi bir kelime girdiyse
// hecelerine - karakteriyle ayrilmalidir.
// notice that this function should not end a string with "-"
// for example "okul" should be turn into "o-kul" not "o-kul-".
void hyphenate(char word [], char wordHyp[])
{
    for (int i = 0; i < strlen(word); i++) //bütün kelimelere bakılması için for döngüsüne alınır.
    {
        if (isVowel(word[i]) && !isVowel(word[i + 1]) && isVowel(word[i + 2])) //2 ünlü harf arasındaki ünsüz harf kendinden sonraki ünlü harf ile birlikte hecelenir kuralı yazılır. 
        {
            strncat(wordHyp, word + i, 1); //kuralın uygılandığı yerden kelimeyi bölmesi için kullanılır.   
            strcat(wordHyp, "-"); //bölünen heceden sonra tire işareti yazdırır.
        }
        else if (!isVowel(word[i]) && !isVowel(word[i + 1]) && isVowel(word[i + 2])) //iki ünsüz harf yan yana geldiğinde ilk ünsüz harf kendisinden önceki ünlü harf ile ikinci ünsüz harf kendisinden sonraki ünlü harf ile hece oluşturur kuralı yazılır. 
        {
            strncat(wordHyp, word + i, 1);  //kuralın uygılandığı yerden kelimeyi bölmesi için kullanılır. 
            strcat(wordHyp, "-");   //bölünen heceden sonra tire işareti yazdırır.
        }
        else if (!isVowel(word[i-1]) && !isVowel(word[i]) && !isVowel(word[i + 1])  && isVowel(word[i+2])) //3 ünsüz harf yan yana geldiğinde birinci ve ikinci  ünsüz harfler kendilerinden önceki ünlü harf ile üçüncü ünsüz harf kendisinden sonraki ünlü harf ile hece oluşturur kuralı yazılır.
        {
            strncat(wordHyp, word + i, 1);  //kuralın uygılandığı yerden kelimeyi bölmesi için kullanılır. 
            strcat(wordHyp, "-");   //bölünen heceden sonra tire işareti yazdırır.
        }
        else if (isVowel(word[i]) && isVowel(word[i + 1]) && !isVowel(word[i+2]))//2 ünlü yan yana geldiğinde her birisi ayrı hece oluşturur kuralı yazılır.
        {
            strncat(wordHyp, word + i, 1);  //kuralın uygılandığı yerden kelimeyi bölmesi için kullanılır. 
            strcat(wordHyp, "-");   //bölünen heceden sonra tire işareti yazdırır.
        }
        else
        {
            strncat(wordHyp, word + i, 1);//Bu kod bloğu, belirli heceleme kurallarının uygulanmadığı durumları ele alır ve karakteri doğrudan hyphenated kelimesine ekler.






        }
    }
}