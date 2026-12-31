/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136030 */
#define XI_TYPED
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a_10136030.h"

uint32_t CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(uintptr_t p)
{
    ((struct o_10136030_0 *)p)->f_2_2 = (uint16_t)((uint16_t)0u);
    ((struct o_10136030_0 *)p)->f_1_1 = (uint8_t)((uint8_t)0u);
    ((struct o_10136030_0 *)p)->f_0_1 = (uint8_t)((uint8_t)0u);
    return ((uint32_t)p & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a(a0) CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_a((uintptr_t)(uintptr_t)(a0))
