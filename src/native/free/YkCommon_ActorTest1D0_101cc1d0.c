/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc1d0 */
#define XI_TYPED
#include "YkCommon_ActorTest1D0_101cc1d0.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"

uintptr_t YkCommon_ActorTest1D0(struct o_101cc1d0_0 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)arg1, in_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101cc219;
    }
    edx = t2;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XiActor_CXiActor_IsFlag1d0Clear((struct o_1008e150_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t3) != 0u)
    {
        goto L_101cc1f8;
    }
    if (!(((uint32_t)arg1->f_1d0 >> 8u) & 1u))
    {
        eax = arg1->f_1d0;
        goto L_101cc219;
    }
L_101cc1f8:;
    if (((arg1->f_128 >> 3u) & 1u) == 1u)
    {
        eax = ((arg1->f_128 >> 3u) & 0xffffff00u) | ((arg1->f_128 >> 3u) & 1u);
        goto L_101cc219;
    }
    eax = ((arg1->f_128 >> 3u) & 0xffffff00u) | ((arg1->f_128 >> 3u) & 1u);
    if ((arg1->f_130 >> 0x14u) & 1u)
    {
        goto L_101cc219;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101cc219:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_ActorTest1D0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkCommon_ActorTest1D0((struct o_101cc1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
