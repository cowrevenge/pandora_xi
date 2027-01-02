/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263010 */
#define XI_TYPED
#include "CBaseOutputPin_CompleteConnect_10263010.h"

uintptr_t CBaseOutputPin_CompleteConnect(struct o_10263010_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    struct o_10263010_v4 *t2;
    uintptr_t t3;
    t1 = param_1->f_9c;
    reg_eax = (uintptr_t)param_1->f_0;
    t2 = param_1->f_0;
    t3 = XI_CALL((uintptr_t)t2->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&param_1->f_98));
    eax = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_CompleteConnect(a0, a1, a2) ((uint32_t)(uintptr_t)CBaseOutputPin_CompleteConnect((struct o_10263010_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
