#include "golden_lantern_ops.h"

extern "C" int serene_marble();
extern "C" void noble_crescent();
extern "C" void sable_delta();
extern "C" void prime_thicket();
extern "C" void hidden_marble();

int main() {
    golden_lantern::leading_zeros();
    golden_lantern::look_and_say_run_lengths();
    golden_lantern::iterate_newton_cube_root();
    golden_lantern::minimum_swaps_to_sort();
    golden_lantern::detect_pronic_number();
    golden_lantern::clear_highest_set_bit();
    golden_lantern::sum_sobel_edge_magnitude();
    golden_lantern::measure_largest_plus_sign();
    noble_crescent();
    sable_delta();
    prime_thicket();
    hidden_marble();
    return serene_marble();
}
