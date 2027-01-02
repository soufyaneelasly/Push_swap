#include <push_swap.h>

void swap(t_stack stack){

    t_node *first ;
    t_node *seconde ; 

    int value ; 
    int rank ; 


    if (stack->size <2){
        return ; 

    }
    first = stack->top;
    seconde = first->next;
    value = first->value;
    rank= first->rank;

    first->value=seconde->value;
    first->rank=seconde->rank;

    seconde->value=value;
    seconde->rank=rank



}



void push(t_stack *from , t_stack *to){


    t_node *node; 

    if (from->size==0){
        return ; 
    }

    node = stack_unlink_top(from)
    stack_link_bottom(to,node);
    to->top=node;




}

void rotate(t_stack *stack){

    if(stack->size > 1){
            stack->top=stack->top->next;

    }



}


void reverse_rotate(t_stack *stack){

    if(stack->size > 1){
        stack->top=stack->top->prev;
    }

}