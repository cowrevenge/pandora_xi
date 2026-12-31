/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1790 */
#define XI_TYPED
#include "POL_PossibleCheck_wrapper_a_100f1790.h"
#include "POL_PossibleCheck_100f1410.h"

uintptr_t POL_PossibleCheck_wrapper_a(void *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = POL_PossibleCheck(((void *)(*out_ecx)), 1u, edx, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_100f17a2;
    }
    eax = t1;
    edx = t3;
    *out_edx = (uint32_t)edx;
    return 0xffffffffu;
L_100f17a2:;
    *out_edx = (uint32_t)edx;
    return XI_CALL_AT(0, (uintptr_t)g_10456a2c->f_2f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)ecx, (uintptr_t)((uint32_t)edx));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_PossibleCheck_wrapper_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) POL_PossibleCheck_wrapper_a((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
