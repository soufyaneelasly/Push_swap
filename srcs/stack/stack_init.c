#include "push_swap.h"
                

int satck_contain(t_ctx *stack , int  value ){
                                      
t_node node;

node = (*stack).top;
while(node!=NULL){
 if(node !=NULL){
    if((*node).value==value){
        return (1);
    }
    node= *(node).next;

 }

}
return 0 ; 
                                           
}


int satck_add_buttom(){

    


}