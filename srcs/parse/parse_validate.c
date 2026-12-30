#include "push_swap.h"

int is_space(char x){

   return  (x==' ' || (x>=9 && x<=13));
}


 


int read_numbre(char **str,int *value){


        long result;
        int sign ;

        sign = 1;

        if(**str =='-' || **str =='+'){
            if(**str=='-'){
                sign=-1;
            }
            (*str)++;

        }
        if(**str<'0' && **str >'9'){

            return 0 ; 
        }
        
        result=0;

            while(**str >='0' && **str<='9'){

                result = result*10 +(**str - '0');
                if (result * sign >INT_MAX || result * sign <INT_MIN){
                    return 0 ; 
                }
                (*str)++;

            }
        
            if (**str!='\0' && !is_space(**str)){

                return (0);
            }

            *(value)=(int)(result*sign);
        
        return 1 ; 
}

  
int	add_numbers(t_ctx *stack, char *arg){

    int  value=0 ;
    int count ; 
    count=0;
    // t_ctx stack ;

    while (*arg){
        

        if (is_space(*arg)){

            arg++;

        }else{

            if(!read_numbre(&arg , &value)){
                return  0 ;
            }

            if (stack_contains(&stack->a, value )){
                return 0 ;
            }
            if (!stack_add_bottom(&stack->a,value)){
                return 0;
            }
            count++;

        }


        }

        return (count > 0);
    }