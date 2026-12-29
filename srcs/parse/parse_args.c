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
        return  1;


}


int parse_args(t_ctx *ctx,int argc,char **argv){

    int i ; 
    i=1;
    while(i<argc){
        if (argv[1][0]=='-' && argv[1][1]=='-'){
            if (!parse_flag(t_ctx,argv[1])){
                return 0;
            }

        }else if (!add_numbres(ctx,argv[i])){
            return 0; 
        }
        i++;

    }
    if(*(ctx).strategy==START_NONE){
        *(ctx).strategy=START_ADAPTIVE;
    }


    return  1;


}