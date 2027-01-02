/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c9270 */
#define XI_TYPED
#include "YkCommon_FindShortKeyEntry_101c9270.h"

struct o_10003640_1 *YkCommon_FindShortKeyEntry(struct o_101c9270_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((int16_t)arg1->a_0[0].f_0_2) < 0)
    {
        edx = 0u;
        goto L_101c9299;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | arg1->a_0[0].f_0_2;
    ecx = (uintptr_t)arg1;
    edx = 0u;
L_101c9287:;
    if (((uint16_t)eax) == ((uint16_t)arg2))
    {
        goto L_101c929e;
    }
    if (((int16_t)((struct o_101c9270_v6 *)ecx)[1].f_0) >= 0)
    {
        eax = (eax & 0xffff0000u) | ((struct o_101c9270_v6 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_101c9270_v6 *)ecx) + (1)));
        edx = edx + 1u;
        goto L_101c9287;
    }
    edx = edx + 1u;
L_101c9299:;
    *out_edx = edx;
    return 0;
L_101c929e:;
    *out_edx = edx;
    return (struct o_10003640_1 *)((uintptr_t)arg1 + (uintptr_t)edx * 0xcu);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_FindShortKeyEntry(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkCommon_FindShortKeyEntry((struct o_101c9270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
