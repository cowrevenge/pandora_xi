/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101531d0 */
#define XI_TYPED
#include "TargetMenu_ReadArgCode_101531d0.h"
#include "TargetMenu_Read2Byte7Bit_101531b0.h"

uint32_t TargetMenu_ReadArgCode(uintptr_t *arg1, struct o_101531d0_1 *arg2, struct o_101531d0_2 *arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint32_t)((int8_t)arg2->f_0)) == 1u)
    {
        ecx = ((uint32_t)((int8_t)arg2->f_0)) - 1u;
        goto L_1015320a;
    }
    ecx = ((uint32_t)((int8_t)arg2->f_0)) - 1u;
    if (ecx == 1u)
    {
        goto L_101531f8;
    }
    ecx = ecx - 1u;
    if (ecx != 1u)
    {
        eax = 0u;
        edx = (uintptr_t)arg2;
        goto L_10153223;
    }
    ecx = ecx - 1u;
    *out_edx = (uintptr_t)(&arg2->f_1);
    {
        pnx_callee_eax = 0u;
        t1 = (TargetMenu_Read2Byte7Bit((struct o_1000de20_2 *)(&arg2->f_1), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    *arg1 = t1;
    *out_edx = t2;
    return 3u;
L_101531f8:;
    t3 = arg2->f_1 & 0x7fu;
    *arg1 = t3;
    *out_edx = t3;
    return 2u;
L_1015320a:;
    t4 = *(uint32_t *)((unsigned char *)arg3 - 4 + ((int32_t)(arg2->f_1 & 0x7fu)) * 4);
    *arg1 = t4;
    eax = 2u;
    edx = (uintptr_t)arg3;
L_10153223:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ReadArgCode(a0, a1, a2, a3, a4, a5) TargetMenu_ReadArgCode((uintptr_t *)(uintptr_t)(a0), (struct o_101531d0_1 *)(uintptr_t)(a1), (struct o_101531d0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
