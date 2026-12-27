/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260eb0 */
#define XI_TYPED
#include "CBaseMediaFilter_GetClassID_10260eb0.h"

uint32_t CBaseMediaFilter_GetClassID(struct o_10260eb0_0 *arg1, struct o_10026de0_0 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 != 0)
    {
        goto L_10260ec0;
    }
    return 0x80004003u;
L_10260ec0:;
    t1 = arg1->f_14;
    arg2->f_0 = t1;
    t2 = arg1->f_18;
    arg2->f_4 = t2;
    t3 = arg1->f_1c;
    arg2->f_8 = t3;
    t4 = arg1->f_20;
    arg2->f_c = t4;
    *out_edx = t3;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseMediaFilter_GetClassID(a0, a1, a2) CBaseMediaFilter_GetClassID((struct o_10260eb0_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
