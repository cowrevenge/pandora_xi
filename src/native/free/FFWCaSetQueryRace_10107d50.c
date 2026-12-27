/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107d50 */
#define XI_TYPED
#include "FFWCaSetQueryRace_10107d50.h"

/* not converted yet: FFWCaSetQueryRace_inner_step */
#ifdef XI_JUDGE32
#include "FFWCaSetQueryRace_inner_step_10107d90.h"
#define FFWCaSetQueryRace_inner_step(a0, a1) ((uintptr_t)(uint32_t)(FFWCaSetQueryRace_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t FFWCaSetQueryRace_inner_step(uintptr_t, uintptr_t);
#endif
uint32_t FFWCaSetQueryRace(struct o_10107d50_0 *param1, uint32_t param2, uint32_t call_eax, uint32_t ebx, uint32_t saved_ebx, uintptr_t *out_eax, uintptr_t *out_ebx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    l_4 = saved_ebx;
    *out_eax = ((uint32_t)FFWCaSetQueryRace_inner_step(param2, 0u));
    *out_ebx = saved_ebx;
    struct o_10107d50_0 *edx = param1;
    uintptr_t ecx = edx->f_0;
    if (((uint32_t)ecx & 0x20u) != 0u)
    {
        return 0u;
    }
    uint16_t ax = (uint16_t)((uint8_t)call_eax);
    edx->f_48 = (uint16_t)ax;
    edx->f_0 = (uint32_t)((uint32_t)ecx | 0x20u);
    return 1u;
    return 0u;
}

#undef FFWCaSetQueryRace_inner_step
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryRace(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FFWCaSetQueryRace((struct o_10107d50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
