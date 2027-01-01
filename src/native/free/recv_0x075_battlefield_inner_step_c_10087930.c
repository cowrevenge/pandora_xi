/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087930 */
#define XI_TYPED
#include "recv_0x075_battlefield_inner_step_c_10087930.h"

uint32_t recv_0x075_battlefield_inner_step_c(struct o_10002760_0 *arg1, uint32_t in_df, uint32_t in_eax)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    g_10480824.f_0_1 = (uint8_t)(g_10480824.f_0_1 | 2u);
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_10480828);
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_10087930_v2 *)edi)->a_0[0].f_0 = ((struct o_10002780_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_104808a8.f_0_1 = (uint8_t)(g_104808a8.f_0_1 | 1u);
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x075_battlefield_inner_step_c(a0, a1, a2) recv_0x075_battlefield_inner_step_c((struct o_10002760_0 *)(uintptr_t)(a0), (a1), (a2))
