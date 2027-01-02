/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036460 */
#define XI_TYPED
#include "YmSoundElem_fn_10036460_10036460.h"

uint32_t YmSoundElem_fn_10036460(uintptr_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    if ((uint32_t)g_1046390c < 0x14u)
    {
        ecx = g_1046390c;
        goto L_1003646e;
    }
    return in_eax & 0xffffff00u;
L_1003646e:;
    if (ecx == 0)
    {
        goto L_10036486;
    }
    eax = 0u;
L_10036478:;
    if (g_10462538[(int32_t)((uint32_t)eax)] == arg1)
    {
        goto L_10036496;
    }
    if (((uint32_t)eax + 1u) < (uint32_t)ecx)
    {
        eax = (uint32_t)eax + 1u;
        goto L_10036478;
    }
L_10036486:;
    g_1046390c = (uint32_t)((uint32_t)ecx + 1u);
    g_10462538[(int32_t)((uint32_t)ecx)] = arg1;
    eax = (uintptr_t)(&g_10462538[(int32_t)((uint32_t)ecx)]);
L_10036496:;
    *out_edx = arg1;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_fn_10036460(a0, a1, a2) YmSoundElem_fn_10036460((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
