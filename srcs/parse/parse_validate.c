int is_space(char arg){

   return  (arg==' ' || arg>=9 && arg<=13)
}


int add_numbre(c_ctx *ctx ,  char *arg){    

    int  value=0 ;
    int count ; 
    while (*arg){
        

        if (is_space(arg)){

            arg++;

        }else{

            if(!read_numbre(arg)){
                return  0 ;
            }

            if (satck_contain(arg)){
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