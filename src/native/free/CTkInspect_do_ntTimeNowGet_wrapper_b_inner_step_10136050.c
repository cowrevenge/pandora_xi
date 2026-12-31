/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136050 */
#define XI_TYPED
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_10136050.h"

uint32_t CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step(uintptr_t param, uintptr_t *out_ecx)
{
    *out_ecx = 0u;
    ((struct o_10136030_0 *)param)->f_2_2 = (uint16_t)((uint16_t)0u);
    ((struct o_10136030_0 *)param)->f_1_1 = (uint8_t)((uint8_t)0u);
    ((struct o_10136030_0 *)param)->f_0_1 = (uint8_t)((uint8_t)2u);
    return ((uint32_t)param & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step(a0, a1) CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
