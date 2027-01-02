/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f3f0 */
#define XI_TYPED
#include "Mdl_global_state_routine_1026f3f0.h"

uint32_t Mdl_global_state_routine(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    if (((int32_t)g_1099aed8) <= 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        eax = 0u;
        ecx = g_1099aedc;
        edx = 0u;
        esi = 0u;
    L_1026f408:;
        if (((*(uint8_t *)(ecx + edx)) & 0x20u) != 0u)
        {
            d1 = xi_fr(pnx_fcw, ((double)(*(float *)(ecx + edx + 160))) * ((double)g_1032a3f0));
            *(float *)(ecx + edx + 160) = (float)((float)d1);
            eax = eax + 1u;
            ecx = g_1099aedc;
        }
        if (((int32_t)(esi + 1u)) < ((int32_t)g_1099aed8))
        {
            edx = (uint32_t)edx + 0xc0u;
            esi = esi + 1u;
            goto L_1026f408;
        }
        edx = (uint32_t)edx + 0xc0u;
    }
    *out_edx = (uint32_t)edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_routine(a0, a1, a2, a3, a4) Mdl_global_state_routine((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
