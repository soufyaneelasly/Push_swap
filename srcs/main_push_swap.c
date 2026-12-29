#include "/includes/push_swap.h"
#include "/parse/parse_args.c"
int main(int argc, char *argv[]){

    t_ctx = ctx;

    if (argc==1){
        return  0 ;
    }

    //t_ctx ctx = {0,0,0,0}

    ft_bzero(&ctx,sizeof(ctx));
    
    
    if(!parse_args(argv)){
        {
		stack_free(&ctx.a);
		ft_putstr_fd("Error\n", 2);
		return (1);
	    }

    }   

//    if (compute_disorder(satck a)<1){
//    }
//    if (ctx.bench=1){
//     print();
//    }


		stack_free(&ctx.a);



}
