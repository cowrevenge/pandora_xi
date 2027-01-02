/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263700 */
#define XI_TYPED
#include "CBaseInputPin_ReceiveMultiple_10263700.h"

uintptr_t CBaseInputPin_ReceiveMultiple(uint32_t *arg4, struct o_100013c0_v172 **arg1, uint32_t *arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    struct o_100013c0_v172 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 0)
    {
        goto L_10263712;
    }
    return 0x80004003u;
L_10263712:;
    *arg4 = 0u;
    if (((int32_t)arg3) <= 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        edi = arg3;
    L_10263729:;
        t1 = arg2[(int32_t)(*arg4)];
        *out_eax = (uintptr_t)(*arg1);
        *out_edx = t1;
        t2 = *arg1;
        t3 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t2 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)(*arg4), (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)t1);
        t4 = (uint32_t)(*out_edx);
        if (t3 != 0)
        {
            eax = t3;
            edx = t4;
            goto L_10263744;
        }
        eax = t3;
        edi = edi - 1u;
        t5 = (*arg4) + 1u;
        *arg4 = t5;
        if (((int32_t)edi) > 0)
        {
            goto L_10263729;
        }
        edx = t5;
    }
L_10263744:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_ReceiveMultiple(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CBaseInputPin_ReceiveMultiple((uint32_t *)(uintptr_t)(a0), (struct o_100013c0_v172 **)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
