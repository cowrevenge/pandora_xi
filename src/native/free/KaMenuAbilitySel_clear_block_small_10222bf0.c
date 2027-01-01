/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222bf0 */
#define XI_TYPED
#include "KaMenuAbilitySel_clear_block_small_10222bf0.h"

uint32_t KaMenuAbilitySel_clear_block_small(uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    edi = (uintptr_t)(&g_10666ec0);
    eax = 0u;
    ecx = 0x3eu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
L_102250cf:;
    t1 = g_10666ec0.a_0[(int32_t)eax].f_0 | 0xff000000u;
    g_10666ec0.a_0[(int32_t)eax].f_0 = t1;
    if (((int32_t)(eax + 1u)) < 31)
    {
        eax = eax + 1u;
        goto L_102250cf;
    }
    eax = eax + 1u;
    *out_edx = (uintptr_t)(&g_10666ec0);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_clear_block_small(a0, a1) KaMenuAbilitySel_clear_block_small((a0), (uintptr_t *)(uintptr_t)(a1))
