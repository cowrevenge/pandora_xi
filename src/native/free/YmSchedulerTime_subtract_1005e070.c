/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e070 */
#define XI_TYPED
#include "YmSchedulerTime_subtract_1005e070.h"
#include "Time_SetNormalized_1018bbc0.h"

uint32_t YmSchedulerTime_subtract(uint32_t *self, struct o_10004ed0_0 *arg_0x4, uintptr_t arg_0x8)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = (*self) - (uint32_t)arg_0x8;
    l_4.f_0 = t1;
    {
        pnx_callee_eax = reg_eax;
        (Time_SetNormalized((uintptr_t)(&arg_at_8), t1, &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    }
    t2 = arg_at_8.f_0_4;
    arg_0x4->f_0 = t2;
    return reg_eax;
}

#undef arg_at_8
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTime_subtract(a0, a1, a2, a3) (XI_SP(a1) YmSchedulerTime_subtract((uint32_t *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
