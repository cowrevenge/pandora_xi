/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000fe50 */
#define XI_TYPED
#include "CAppClassFactory_CreateInstance_1000fe50.h"

uintptr_t CAppClassFactory_CreateInstance(struct o_100013c0_t3 *arg4, struct o_10005a40_v6463 *arg1, uint32_t arg2, struct o_1000fe50_3 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (arg4 == 0)
    {
        eax = 0x80004003u;
        edx = in_edx;
        goto L_1000fea1;
    }
    arg4->f_0 = 0u;
    if (arg2 == 0u)
    {
        goto L_1000fe97;
    }
    if (arg3->f_0 != 0u)
    {
        goto L_1000fe8e;
    }
    if (arg3->f_4 != 0u)
    {
        goto L_1000fe8e;
    }
    if (arg3->f_8 != 0xc0u)
    {
        goto L_1000fe8e;
    }
    if (arg3->f_c == 0x46000000u)
    {
        goto L_1000fe97;
    }
L_1000fe8e:;
    *out_edx = arg2;
    return 0x80040110u;
L_1000fe97:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = arg2;
    XI_CALL_AT(0, (uintptr_t)arg1->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg4, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4);
    t1 = (uint32_t)(*out_eax);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
L_1000fea1:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppClassFactory_CreateInstance(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CAppClassFactory_CreateInstance((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10005a40_v6463 *)(uintptr_t)(a1), (a2), (struct o_1000fe50_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
