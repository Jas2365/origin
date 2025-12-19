_Pragma("once");


namespace core {

    #include <iostream>

    namespace mystic_def {
        
        #define mystic_null     ( 0 << 0 )
        #define mystic_first    ( 1 << 0 )
        #define mystic_second   ( 1 << 1 )
        #define mystic_third    ( 1 << 2 )
        #define mystic_fourth   ( 1 << 3 )
        #define mystic_fifth    ( 1 << 4 )
        #define mystic_sixth    ( 1 << 5 )
        #define mystic_seventh  ( 1 << 6 )
        #define mystic_eight    ( 1 << 7 )
        
    } // namespace mystic_def

    namespace util
    {
        // prints all the array elements
        template <size_t N>
        std::ostream& operator<<(std::ostream& os, const char* const (&arr)[N]) {
            os << "[ ";
            for(size_t i = 0; i < N; i++){
                os << arr[i];
                if(i < N -1) os << " ";
            }
            os << " ]";
            return os;
        }

    } // namespace util
    
    
    namespace Mana {
        
        typedef unsigned short mana_t;
        
        mana_t null_mana        = mystic_null;
        mana_t standard_mana    = mystic_first;
        mana_t essence_mana     = mystic_second;
        mana_t soul_mana        = mystic_third;
        mana_t radiant_mana     = mystic_fourth;
        mana_t eternal_mana     = mystic_fifth;
        mana_t celestial_mana   = mystic_sixth;
        mana_t divine_mana      = mystic_seventh;
        


        const char* all_mana[] = {
            "null",
            "standard",
            "essence",
            "soul",
            "radiant",
            "eternal",
            "celestial",
            "divine",
        };

        unsigned short total_mana = sizeof(all_mana)/sizeof(all_mana[0]);

        #include <iostream>

        std::ostream& operator<<(std::ostream& os, mana_t mana) {
            bool any = false;

            os << "[ ";
            for(size_t i = 0; i < total_mana; i++){
                if(mana & (1 << i)){
                    if(any) os << " ";
                    os << all_mana[i];
                    any = true;
                }
            }
            if(!any) os << "null";

            os << " ]";
            return os;
        }

        void elem_to_string(mana_t t){

            std::cout << "[ ";
            if(!t) {
                std::cout << "Null ";
            }
            else {
                for(int i = 0; i < 4; i++){
                    if(t >> i){
                        std::cout <<  all_mana[i];
                        if(i < 4) std::cout << " ";
                    } 
                }
            }

            std::cout << "]\n";

        }

    } // namespace Mana
    
    namespace Grade {

        // Strongly-typed enum stored as unsigned short for predictable size
        enum class grade_t : unsigned short {
            null     = mystic_null,
            lesser   = mystic_first,
            greater  = mystic_second,
            flawless = mystic_third,
            perfect  = mystic_fourth,
            heavenly = mystic_fifth,
        };

        // Provide named constexpr variables so existing code using
        // `Grade::greater_grade` continues to work.
        inline constexpr grade_t null_grade      = grade_t::null;
        inline constexpr grade_t lesser_grade    = grade_t::lesser;
        inline constexpr grade_t greater_grade   = grade_t::greater;
        inline constexpr grade_t flawless_grade  = grade_t::flawless;
        inline constexpr grade_t perfect_grade   = grade_t::perfect;
        inline constexpr grade_t heavenly_grade  = grade_t::heavenly;

        inline const char* all_grade[] = {
            "null",
            "lesser",
            "greater",
            "flawless",
            "perfect",
            "heavenly",
        };

        inline std::size_t total_grade = sizeof(all_grade)/sizeof(all_grade[0]);

        // Bitwise operators for the scoped enum so it can be used as flags
        inline constexpr grade_t operator|(grade_t a, grade_t b) noexcept {
            return static_cast<grade_t>(
                static_cast<unsigned short>(a) | static_cast<unsigned short>(b)
            );
        }
        inline constexpr grade_t operator&(grade_t a, grade_t b) noexcept {
            return static_cast<grade_t>(
                static_cast<unsigned short>(a) & static_cast<unsigned short>(b)
            );
        }
        inline constexpr grade_t operator^(grade_t a, grade_t b) noexcept {
            return static_cast<grade_t>(
                static_cast<unsigned short>(a) ^ static_cast<unsigned short>(b)
            );
        }
        inline constexpr grade_t operator~(grade_t a) noexcept {
            return static_cast<grade_t>(~static_cast<unsigned short>(a));
        }

        inline grade_t& operator|=(grade_t &a, grade_t b) noexcept { a = a | b; return a; }
        inline grade_t& operator&=(grade_t &a, grade_t b) noexcept { a = a & b; return a; }
        inline grade_t& operator^=(grade_t &a, grade_t b) noexcept { a = a ^ b; return a; }

        // Helper utilities
        inline constexpr bool has_flag(grade_t value, grade_t flag) noexcept {
            return (static_cast<unsigned short>(value) & static_cast<unsigned short>(flag)) != 0;
        }
        inline void set_flag(grade_t &value, grade_t flag) noexcept { value |= flag; }
        inline void clear_flag(grade_t &value, grade_t flag) noexcept { value &= ~flag; }
        inline void toggle_flag(grade_t &value, grade_t flag) noexcept { value ^= flag; }

        // Stream operator: inspects bits and prints label names
        inline std::ostream& operator<<(std::ostream& os, grade_t grade) {
            bool any = false;

            os << "[ ";
            unsigned short bits = static_cast<unsigned short>(grade);
            for(std::size_t i = 0; i < total_grade; i++){
                if(bits & (static_cast<unsigned short>(1) << i)){
                    if(any) os << " ";
                    os << all_grade[i];
                    any = true;
                }
            }
            if(!any) os << "null";

            os << " ]";
            return os;
        }

    } // namespace Grade
    
    namespace Affinity {
        
        typedef unsigned short affinity_t;

        affinity_t null_affinity        = mystic_null;
        affinity_t fire_affinity        = mystic_first;
        affinity_t water_affinity       = mystic_second;
        affinity_t lightinig_affinity   = mystic_third;
        affinity_t ice_affinity         = mystic_fourth;
        affinity_t earth_affinity       = mystic_fifth;
        affinity_t wind_affinity        = mystic_sixth;
        affinity_t nature_affintiy      = mystic_seventh;

        const char* all_affinity[] = {
            "null",
            "fire",
            "water",
            "lightning",
            "ice",
            "earth",
            "wind",
            "nature",
        };


        void elem_to_string(affinity_t t){

            std::cout << "[ ";
            if(!t) {
                std::cout << "Null ";
            }
            else {
                for(int i = 0; i < 4; i++){
                    if(t >> i){
                        std::cout <<  all_affinity[i];
                        if(i < 4) std::cout << " ";
                    } 
                }
            }

            std::cout << "]\n";

        }

    } // namespace Affinity
    
    namespace Origin {

        typedef struct Mystic_Origin {
        
            Grade::grade_t          grade;
            Affinity::affinity_t    affinity;
            
            // small POD-like values: pass by value (works with constexpr vars)
            Mystic_Origin(Grade::grade_t grd, Affinity::affinity_t affi) : grade(grd), affinity(affi) {};
            ~Mystic_Origin() {};

            void print_origin() const {
                // Grade::grade_t is a typedef of an unsigned short so the normal
                // stream operator for integers is chosen. Call the custom
                // Grade::operator<< directly to print the label names.
                std::cout << "Grade: ";
                core::Grade::operator<<(std::cout, grade);
                std::cout << "\n";
            }
            
        }origin_t;

        origin_t null_origin = Mystic_Origin(Grade::greater_grade, Affinity::null_affinity);

        // all origins to be made

    } // namespace Origin


    namespace Nine_Gems {
    
        typedef struct Mystic_Nine_Gems {
        
            Mystic_Nine_Gems(Origin::origin_t &origin) {};
            ~Mystic_Nine_Gems() {};
            
        }nine_gems_t;

        nine_gems_t null_nine_gems = Mystic_Nine_Gems(Origin::null_origin);

        // all nine_gems to be made

    } // namespace Nine_Gems

    namespace Gem_Heart {
        
        typedef struct Mystic_Gem_Heart {
            
            Mystic_Gem_Heart(Nine_Gems::nine_gems_t &nine_gems) {};
            ~Mystic_Gem_Heart() {};
            
        }gem_heart_t;

        gem_heart_t null_gem_heart = Mystic_Gem_Heart(Nine_Gems::null_nine_gems);
        
        // all gem_heart to be made

    } // namespace Gem_Heart

    namespace Soul_Diamond {
        
        typedef struct Mystic_Soul_Diamond {
            
            Mystic_Soul_Diamond(Gem_Heart::gem_heart_t &gem_heart) {};
            ~Mystic_Soul_Diamond() {};
            
        }soul_diamond_t;

        soul_diamond_t null_soul_diamond = Mystic_Soul_Diamond(Gem_Heart::null_gem_heart);
        
        // all soul_Diamond to be made

    } // namespace Soul_Diamond

    namespace Radiant_Core {
        
        typedef struct Mystic_Radiant_Core {
            
            Mystic_Radiant_Core(Soul_Diamond::soul_diamond_t &soul_diamond) {};
            ~Mystic_Radiant_Core() {};
            
        }radiant_core_t;

        radiant_core_t null_radiant_core = Mystic_Radiant_Core(Soul_Diamond::null_soul_diamond);
        
        // all radiant_Core to be made

    } // namespace Radiant_Core

    namespace Eternal_Jewel {
        
        typedef struct Mystic_Eternal_Jewel {
            
            Mystic_Eternal_Jewel(Radiant_Core::radiant_core_t &radiant_core) {};
            ~Mystic_Eternal_Jewel() {};
            
        }eternal_jewel_t;

        eternal_jewel_t null_eternal_jewel = Mystic_Eternal_Jewel(Radiant_Core::null_radiant_core);
        
        // all eternal_Jewel to be made

    } // namespace Eternal_Jewel

    namespace Celestial_Prism {
        
        typedef struct Mystic_Celestial_Prism {
            
            Mystic_Celestial_Prism(Eternal_Jewel::eternal_jewel_t &eternal_jewel) {};
            ~Mystic_Celestial_Prism() {};
            
        }celestial_prism_t;

        celestial_prism_t null_celestial_prism = Mystic_Celestial_Prism(Eternal_Jewel::null_eternal_jewel);
        
        // all celestial_Prism to be made

    } // namespace Celestial_Prism

    namespace Divine_Luminous {
        
        typedef struct Mystic_Divine_Luminous {
            
            Mystic_Divine_Luminous(Celestial_Prism::celestial_prism_t &celestial_prism) {};
            ~Mystic_Divine_Luminous() {};
            
        }divine_luminous_t;

        divine_luminous_t null_divine_luminous = Mystic_Divine_Luminous(Celestial_Prism::null_celestial_prism);
        
        // all divine_Luminous to be made

    } // namespace Divine_Luminous


} // namespace core
