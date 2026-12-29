int is_space(char arg){

   return  (arg==' ' || arg>=9 && arg<=13)
}


int read_numbre(){


}


int read_numbre(char **str,int *value){


        long result;
        int sign ;

        sign = 1;

        if(**str =='-' || **str =='+'){
            if(**str=='-'){
                sign=-1;
            }
            *str++;

        }
        if(str<'0' && str >'9'){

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
        
            if (**str!='\0' && !is_space(str){

                return (0);
            }
            *(value)=(int)(result*sign);
        )
        return 1 ; 
}


int add_numbre(c_ctx *ctx ,  char *arg){    

    int  value=0 ;
    int count ; 

    s_ctx stack ;

    while (*arg){
        

        if (is_space(arg)){

            arg++;

        }else{

            if(!read_numbre(&arg , &value)){
                return  0 ;
            }

            if (satck_contain(&(*(satck).a)), value ){
                return 0 ;
            }
            if (!satck_add_buttom()){
                return 0;
            }
            count++;

        }


        }

        return (count > 0);
    }