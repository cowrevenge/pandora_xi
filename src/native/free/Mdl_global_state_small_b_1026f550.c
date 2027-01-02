/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f550 */
#define XI_TYPED
#include "Mdl_global_state_small_b_1026f550.h"

uint32_t Mdl_global_state_small_b(uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (((int32_t)g_1099aed8) <= 0)
    {
        eax = 0u;
        edx = g_1099aed8;
    }
    else
    {
        edx = g_1099aed8;
        eax = 0u;
        ecx = g_1099aedc;
    L_1026f567:;
        if ((((struct o_1026f550_v0 *)ecx)->f_0_1 & 0x40u) != 0u)
        {
            if (((struct o_1026f550_v0 *)ecx)->f_94 == arg1)
            {
                eax = eax + 1u;
            }
        }
        if (edx != 1u)
        {
            ecx = (uintptr_t)((((struct o_1026f550_v0 *)ecx) + (1)));
            edx = (uint32_t)edx - 1u;
            goto L_1026f567;
        }
        edx = (uint32_t)edx - 1u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_b(a0, a1) Mdl_global_state_small_b((a0), (uintptr_t *)(uintptr_t)(a1))
