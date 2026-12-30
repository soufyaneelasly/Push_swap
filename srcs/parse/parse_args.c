#include "push_swap.h"


static size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int		ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned int	i;

	i = 0;
	if (!s1 || !s2)
		return (-1);
	if (!*s2)
		return (*s1);
	while (s1[i] && s2[i] && i < n)
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (i < n ? (unsigned char)s1[i] - (unsigned char)s2[i] : 0);
}



static int is_flag(char *arg , char *name){

    return (ft_strncmp(arg,name,ft_strlen(name)+1)==0);
    

}



static t_strategy get_strategy(char *arg){

    if(is_flag(arg,"--simple")){
        return START_SIMPLE;
    }   
    
    if(is_flag(arg,"--medium")){
        return START_MEDIUM;
    }

    if(is_flag(arg,"--complex")){
        return  START_COMPLEX;
    }

    if(is_flag(arg,"--adaptive")){
        return  START_ADAPTIVE;
    }

    return (START_NONE);

}




int parse_flag(t_ctx *ctx,char *arg){


    t_strategy strategy ;


    if(is_flag(arg,"--bench")){

        ctx->bench=1;
        return 1;
        }


        strategy = get_strategy(arg);

        if (strategy ==START_NONE || ctx->strategy!=START_NONE ){
            return 0 ;
        }

        ctx->strategy=strategy;
        return  1;


}


int parse_args(t_ctx *ctx,int argc,char **argv){

    int i ; 
    i=1;
    while(i<argc){
        if (argv[1][0]=='-' && argv[1][1]=='-'){
            if (!parse_flag(ctx,argv[i])){
                return 0;
            }
 
        }else if (!add_numbers(ctx,argv[i])){
            return 0; 
        }
        i++;

    }
    if(ctx->strategy==START_NONE){
        ctx->strategy=START_ADAPTIVE;
    }


    return  1;


}