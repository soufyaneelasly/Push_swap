#include<push_swap.h>

char *op_name(t_op op){
    if(op ==  OP_SA){
        return "sa"

    }
    
      if(op ==  OP_SB){
            return "sb"
    }

      if(op ==  OP_SS){
        return "ss"
    }

    if(op ==  OP_PA){
        return "pa"
    }

      if(op ==  OP_PB){
        return "pb"
    }

      if(op ==  OP_RA){
        return "ra"
    }

      if(op ==  OP_RB){
    return "rb"
    }

      if(op ==  OP_RR){
        return "rr"
    }

      if(op ==  OP_RRA){
        return "rra"
    }

      if(op ==  OP_RRB){
        return "rrb"
    }

      if(op ==  OP_RRR){
        return "rrr"
    }
 
}



void apply_op(t_ctx *ctx , t_op op){

    //OP_SS ??
    if (op==OP_SA || op==OP_SS){

        swap(&ctx->a);
    }

        if (op==OP_SB || op==OP_SS){

        swap(&ctx->b);
    }

        if (op==OP_PA){

        push(&ctx->b,&ctx->a);
    }

    
    if (op==OP_PB){

        swap(&ctx->a,&ctx->b);
    }
    
    if (op==OP_RA || op==OP_RR){

        rotate(&ctx->a);
    }
    
    if (op==OP_RB || op==OP_RR){
         rotate(&ctx->b);
    }
    
    if (op==OP_RRA || op==OP_RRR){

        reverse_rotate(&ctx->a);
    }
    
    if (op==OP_RRB || op==OP_RRR){

        swap(&ctx->b);
    }




}



void do_op(t_ctx *ctx ,t_op op){

    apply_op(ctx,op);
    ft_putstr_fd(1,op_name(op));
    write(1,"\n",1);
    ctx ->count[op]++;
}