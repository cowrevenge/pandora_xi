/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250ee0 */
#define XI_TYPED
#include "StChannelItemAssignBuffer_10250ee0.h"
#include "sqMemFree_10276110.h"

uint32_t StChannelItemAssignBuffer(uintptr_t arg1, uint32_t arg2, struct o_10250ee0_2 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((int32_t)arg2) <= 0)
    {
        goto L_10250f03;
    }
    if ((arg3->f_0 & 0x20u) != 0u)
    {
        goto L_10250f03;
    }
    eax = arg3->f_0;
    arg3->f_14 = arg2;
    arg3->f_18 = arg1;
    t1 = (eax & 0xffffff00u) | ((uint8_t)(eax | 4u));
    arg3->f_0 = t1;
    return eax;
L_10250f03:;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        (XI_AT(-20) sqMemFree(arg1, (uintptr_t)(&g_10389748), 0x40u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t2 = (uint32_t)(*out_edx);
        edx = t2;
    }
    t3 = (arg3->f_0 & 0xffffff00u) | (arg3->f_0 & 0xdfu);
    arg3->f_0 = t3;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannelItemAssignBuffer(a0, a1, a2, a3, a4, a5) (XI_SP(a4) StChannelItemAssignBuffer((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10250ee0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
