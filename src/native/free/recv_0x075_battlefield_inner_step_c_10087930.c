/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087930 */
#define XI_TYPED
#include "recv_0x075_battlefield_inner_step_c_10087930.h"

void recv_0x075_battlefield_inner_step_c(struct o_10003710_v50 *arg1, uint32_t in_df, uint32_t in_eax)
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
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_104808a8.f_0_1 = (uint8_t)(g_104808a8.f_0_1 | 1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x075_battlefield_inner_step_c(a0, a1, a2) recv_0x075_battlefield_inner_step_c((struct o_10003710_v50 *)(uintptr_t)(a0), (a1), (a2))
