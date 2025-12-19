#include <iostream>
#include <cstring>
#include <vector>
#include <element_user.hpp>

#include <mystic.hpp>
#include <core.hpp>


int main(int argc, char const *argv[])
{   
    
    // user_t new_user;
	// new_user.print_status();

	// new_user = Element_User_Types::Single::Fire;
	// new_user.print_status();

	// new_user = Element_User_Types::Dual::Fire_Lightning;
	// new_user.print_status();

	core::Origin::origin_t new_origin = core::Origin::null_origin;
	
	new_origin.print_origin();

	/**
	 * note to self make all the stages into one SIGNED SHORT stage_t 
	 * */

    return 0;
}
