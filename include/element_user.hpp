_Pragma("once");

#include <cstdint>
#include "element_type.hpp"

class Element_User {

// 16 bit = 0x 00 00 <- 16 unique elements + 1 null element 
// 32 bit = 0x 00 00 0000 <- 32 unique elements + 1 null element
private:
    element_t elements_m;

public:
    Element_User() = default;
    Element_User(element_t ele): elements_m(ele) {}

    void set_elements(element_t element){
        elements_m |= element;
    }

    element_t get_element(){
        return elements_m;
    }

    void reset_element(){
        elements_m = null_element;
    }

    void print_status(){
        elem_to_string(elements_m);
    }

};

using user_t = Element_User;

namespace Element_User_Types {
	
    user_t Null_Element_User = user_t(null_element);

    namespace Single {
        user_t Fire        = user_t(fire_element);
        user_t Water       = user_t(water_element);
        user_t Lightning   = user_t(lightning_element);
        user_t Ice         = user_t(ice_element);

	} // namespace Single

	namespace Dual {
        user_t Fire_Water = user_t(fire_element | water_element);
        user_t Fire_Lightning = user_t(fire_element | lightning_element);
        user_t Fire_Ice = user_t(fire_element | ice_element);

        user_t Water_Fire = user_t(water_element | fire_element);
        user_t Water_Lightning = user_t(water_element | lightning_element);
        user_t Water_Ice = user_t(water_element | ice_element);

        user_t Lightning_Water = user_t(lightning_element | water_element);
        user_t Lightning_Fire = user_t(lightning_element | fire_element);
        user_t Lightning_Ice = user_t(lightning_element | ice_element);

        user_t Ice_Water = user_t(ice_element | water_element);
        user_t Ice_Lightning = user_t(ice_element | lightning_element);
        user_t Ice_Fire = user_t(ice_element | fire_element);

    } // namespace Dual

	namespace Triple {
	} // namespace Triple

} // namespace Element_Types
