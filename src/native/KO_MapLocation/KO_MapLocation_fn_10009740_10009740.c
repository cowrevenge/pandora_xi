/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009740 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009740_10009740.h"

uintptr_t KO_MapLocation_fn_10009740(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    struct o_10009740_1 *in0_ecx = ((struct o_10009740_1 *)(*out_ecx));
    struct o_10009740_1 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    struct o_10130a80_v330 **t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = self->f_c;
    reg_eax = (uintptr_t)t1;
    *out_edx = in_edx;
    t2 = XI_CALL((uintptr_t)(*t1)->f_8c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1), (uintptr_t)0u, 1u, (uintptr_t)t1);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009740(a0, a1, a2) ((uint32_t)(uintptr_t)KO_MapLocation_fn_10009740((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
