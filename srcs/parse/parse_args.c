#include "push_swap.h"


static int is_flag(char *arg , char *name){

    return (ft_strncmp(arg,name,ft_strlen(name)+1)==0);
    

}



static t_strategy get_strategy(char *arg){

    if(is_flag(arg,"--simple")){
        return simple;
    }
    
    if(is_flag(arg,"--medium")){
        return medium;
    }

    if(is_flag(arg,"--complex")){
        return complex;
    }

    if(is_flag(arg,"--adaptive")){
        return adaptive;
    }

    return (START_NONE);

}




int parse_flag(t_ctx *ctx,char *arg){


    t_strategy strategy ;


    if(is_flag(arg,"--bench")){

        *(ctx).bench=1;
        return 1;
        }


        strategy = get_strategy(arg);

        if (strategy ==START_NONE || *(ctx).strategy!=START_NONE ){
            return 0 ;
        }

        *(ctx).strategy=strategy;
        

}