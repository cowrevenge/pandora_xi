/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fedd0 */
#define XI_TYPED
#include "YkWndMessage_EditCallBack_101fedd0.h"

uintptr_t YkWndMessage_EditCallBack(uint32_t arg1, struct o_100013c0_v172 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 == 0u)
    {
        goto L_101feded;
    }
    if ((arg1 == 0u) || (((int32_t)arg1) < 0))
    {
        eax = arg1;
        edx = in_edx;
        goto L_101fedfa;
    }
    if (((int32_t)arg1) > 2)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101fedfa;
    }
    *out_eax = (uintptr_t)(*arg3);
    *out_edx = in_edx;
    t1 = *arg3;
    t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
L_101feded:;
    *out_eax = arg1;
    *out_edx = (uintptr_t)(*arg3);
    t4 = *arg3;
    t5 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)0x11u, (uintptr_t)0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101fedfa:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_EditCallBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMessage_EditCallBack((a0), (struct o_100013c0_v172 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
