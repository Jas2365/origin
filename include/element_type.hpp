_Pragma("once");

#include <iostream>

typedef unsigned short element_t;

element_t null_element           =  0;
element_t fire_element           =  1 << 0 ;
element_t water_element          =  1 << 1 ;
element_t lightning_element      =  1 << 2 ;
element_t ice_element            =  1 << 3 ;

// 12 more to define

const char* all_elements[] = {
    "fire",
    "water",
    "lightning",
    "ice",
};


void elem_to_string(element_t t){

    std::cout << "[ ";
    if(!t) {
        std::cout << "Null ";
    }
    else {
        for(int i = 0; i < 4; i++){
            if(t >> i){
                std::cout <<  all_elements[i];
                if(i < 4) std::cout << " ";
            } 
        }
    }

    std::cout << "]\n";

}
