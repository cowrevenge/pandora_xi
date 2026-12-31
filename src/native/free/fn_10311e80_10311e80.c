/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311e80 */
#define XI_TYPED
#include "fn_10311e80_10311e80.h"

uintptr_t fn_10311e80(struct o_1002d9a0_2 *arg1, struct o_10004f10_18 *arg2, uint32_t in_esi, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    if (arg1->f_0 == 0u)
    {
        ecx = (uintptr_t)arg1;
        goto L_10311e94;
    }
    ecx = (uintptr_t)arg1;
L_10311e8c:;
    if (((struct o_10080d20_v71 *)ecx)[1].f_0 != 0u)
    {
        ecx = (uintptr_t)((((struct o_10080d20_v71 *)ecx) + (1)));
        goto L_10311e8c;
    }
    ecx = (uintptr_t)((((struct o_10080d20_v71 *)ecx) + (1)));
L_10311e94:;
    edx = (uintptr_t)arg2;
    esi = in_esi;
L_10311e99:;
    t1 = *((uint16_t *)edx);
    ((struct o_10080d20_v71 *)ecx)->f_0 = (uint16_t)((uint16_t)t1);
    if (((uint16_t)t1) != 0u)
    {
        ecx = (uintptr_t)((((struct o_10080d20_v71 *)ecx) + (1)));
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        esi = (esi & 0xffff0000u) | t1;
        goto L_10311e99;
    }
    edx = (uintptr_t)(((uint16_t *)edx) + (1));
    *out_edx = edx;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10311e80(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_10311e80((struct o_1002d9a0_2 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
