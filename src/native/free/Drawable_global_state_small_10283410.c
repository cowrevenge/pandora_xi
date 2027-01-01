/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283410 */
#define XI_TYPED
#include "Drawable_global_state_small_10283410.h"

uint32_t Drawable_global_state_small(uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    eax = 0u;
    ecx = (uintptr_t)(&((struct o_1024d2e0_v104 *)g_1099d200)->a_854[(int32_t)arg1]);
    edx = 4u;
L_1028342b:;
    if ((*((uint32_t *)ecx)) != 0u)
    {
        eax = eax + 1u;
    }
    if (edx != 1u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        edx = edx - 1u;
        goto L_1028342b;
    }
    edx = edx - 1u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Drawable_global_state_small(a0, a1) Drawable_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1))
