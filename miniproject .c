#include <stdio.h>
int main ()
{
    int nam,note1,note2,note3,note4,note5,total,max,min,countr=0,count_e=0;
    char mention = 'a' ;
    float moyenne ;
  
    do
    {
         printf("write the first note\n") ;
    scanf("%d",&note1) ;
     printf("write the second note\n") ;
      scanf("%d",&note2) ;
      printf("write the third note\n") ;
       scanf("%d",&note3) ;
       printf("write the fourth note\n") ;
        scanf("%d",&note4) ;
        printf("write the fifth note\n") ;
         scanf("%d",&note5) ;
         
         printf("note= %d\n",note1);
         printf("note= %d\n",note2);
         printf("note= %d\n",note3);
         printf("note= %d\n",note4);
         printf("note= %d\n",note5);
   
  

         

          total= note1 + note2 + note3 +note4 + note5 ;
         moyenne=total/5 ;
          if (moyenne<= 20 )
    {
        
        printf(" your note is : %.2f your mention is E",moyenne) ;
    } else if (moyenne>=0 && moyenne<=20)
    {
       printf("your note is : %.2f machaelah akahay mension \"D\"", moyenne) ;

    } else if (moyenne>= 20 && moyenne<= 40)
    {
        printf("your note is : %.2f machaelah akahay mension \"C\"",moyenne) ;

    } else if (moyenne<=40 && moyenne>=60)
    {
       printf("your note is : %.2f  machaelah akahay mension \"B\"", moyenne) ;
    } else if (moyenne>=60 && moyenne<=80)
    {
        printf("your note is : %.2f YOUR MENTION IS \"A\" ",moyenne) ;
    } else if (moyenne>=80 && moyenne<=100)
    {
        printf("your note is : %.2f YOUR MENTION IS \"A\" ",moyenne) ;
    }

    if (note1>=50)
    {
        countr++;;
    }else if (note2>=50)
    {
       countr++;
    }else if (note3>=50)
    {
       countr++;
    }else if (note4>=50)
    {
       countr++;
    }else if (note5>=50)
    {
        countr++ ;
    }
else if (note1<=50)
{
   count_e++;

        
     
}else if (note2<=50)
    {
       count_e++;
    }else if (note3<=50)
    {
       count_e++;
    }else if (note4<=50)
    {
       count_e++;
    }else if (note5<=50)
    {
        count_e++ ;
    }
    
    
    
    
    
   

       
    } while (note1 >= 0 &&note1<=100 && note2>=0 && note2<=100 && note3>=0 && note3<=100 && note4>=0 && note4 <= 100 && note5>=0 && note5<=100);
    return 0 ; 
}