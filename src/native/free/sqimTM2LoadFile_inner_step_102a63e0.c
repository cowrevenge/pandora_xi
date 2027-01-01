/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a63e0 */
#define XI_TYPED
#include "sqimTM2LoadFile_inner_step_102a63e0.h"

uintptr_t sqimTM2LoadFile_inner_step(struct o_102a63e0_0 *arg1, struct o_10004ed0_0 *arg2)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    arg2->f_0 = 0u;
    if ((arg1->f_13 - 1u) > 4u)
    {
        goto L_102a6433;
    }
    eax = arg1->f_13 - 1u;
    switch (eax)
    {
        case 0:
            ;
        case 2:
            goto L_102a6401;
        case 1:
            goto L_102a6408;
        case 3:
            ;
        case 4:
            goto L_102a640f;
        default:
            XI_TRAP(0x2a63fau, "switch");
    }
    return 0;
L_102a6401:;
    return 4u;
L_102a6408:;
    return 3u;
L_102a640f:;
    if ((arg1->f_12 & 0x3fu) == 1u)
    {
        goto L_102a6423;
    }
    edx = (arg1->f_12 & 0x3fu) - 1u;
    if (edx == 1u)
    {
        goto L_102a642b;
    }
    edx = edx - 1u;
    if (edx != 1u)
    {
        goto L_102a6433;
    }
L_102a6423:;
    arg2->f_0 = 4u;
    return 1u;
L_102a642b:;
    arg2->f_0 = 3u;
    return 1u;
L_102a6433:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile_inner_step(a0, a1) ((uint32_t)(uintptr_t)sqimTM2LoadFile_inner_step((struct o_102a63e0_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1)))
