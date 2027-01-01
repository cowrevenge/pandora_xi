/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268f10 */
#define XI_TYPED
#include "CDeferredCommand_GetHResult_10268f10.h"

uint32_t CDeferredCommand_GetHResult(struct o_10268f10_0 *arg1, struct o_100013c0_t3 *arg2, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    if (arg2 != 0)
    {
        goto L_10268f20;
    }
    return 0x80004003u;
L_10268f20:;
    if (arg1->f_4 == 0u)
    {
        edx = arg1->f_4;
        goto L_10268f33;
    }
    edx = arg1->f_4;
    *out_edx = edx;
    return 0x80004004u;
L_10268f33:;
    t1 = arg1->f_40;
    arg2->f_0 = t1;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_GetHResult(a0, a1, a2) CDeferredCommand_GetHResult((struct o_10268f10_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
