/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101f00 */
#define XI_TYPED
#include "CheckUse_i_shared_step_inner_step_10101f00.h"
#include "CheckUse_i_shared_step_inner_step_inner_step_10102030.h"

uintptr_t CheckUse_i_shared_step_inner_step(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uintptr_t ecx = (*out_ecx);
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_10101f0c;
    }
    return in_eax & 0xffff0000u;
L_10101f0c:;
    if (((uint8_t)arg2) == 1u)
    {
        goto L_10101f9c;
    }
    if (((uint8_t)arg2) == 2u)
    {
        goto L_10101f49;
    }
    if ((((uint8_t)arg2) - 2u) != 0x61u)
    {
        eax = arg1;
        goto L_10102028;
    }
    if (((uint8_t)arg12) == 0u)
    {
        eax = arg1;
        goto L_10102028;
    }
    t1 = (uint32_t)CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0x96u, eax, ecx, edx);
    return t1;
L_10101f49:;
    if (((uint8_t)arg7) == 0u)
    {
        goto L_10101f7d;
    }
    if (((uint8_t)arg11) == 0u)
    {
        eax = arg1;
        ecx = ((((uint8_t)arg2) - 2u) & 0xffffff00u) | 1u;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg11);
    }
    else
    {
        if ((arg3 & 2u) == 0u)
        {
            eax = arg1;
            ecx = ((((uint8_t)arg2) - 2u) & 0xffffff00u) | 1u;
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg11);
        }
        else
        {
            *out_ecx = ((((uint8_t)arg2) - 2u) & 0xffffff00u) | 1u;
            *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg11);
            t2 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0xc8u, eax, ecx, edx);
            t3 = (uint32_t)(*out_ecx);
            t4 = (uint32_t)(*out_edx);
            eax = t2;
            ecx = t3 & 0xffffff00u;
            edx = t4;
        }
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)arg10);
L_10101fcd:;
    if (((uint8_t)edx) == 0u)
    {
        goto L_10101fe2;
    }
    t9 = (uint32_t)CheckUse_i_shared_step_inner_step_inner_step((uint16_t)eax, 0x32u, eax, ecx, edx);
    return t9;
L_10101f7d:;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_10101f96;
    }
    t5 = (uint32_t)CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0x5au, eax, ecx, edx);
    return t5;
L_10101f96:;
    ecx = ((((uint8_t)arg2) - 2u) & 0xffffff00u) | ((uint8_t)arg6);
L_10102014:;
    if (((uint8_t)ecx) == 0u)
    {
        eax = arg1;
    }
    else
    {
        t12 = (uint32_t)CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0x78u, eax, ecx, edx);
        eax = t12;
    }
L_10102028:;
    return eax;
L_10101f9c:;
    if (((uint8_t)arg6) == 0u)
    {
        goto L_10101ff7;
    }
    if (((uint8_t)arg9) == 0u)
    {
        eax = arg1;
        ecx = ((((uint8_t)arg2) - 1u) & 0xffffff00u) | 1u;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg9);
    }
    else
    {
        if (!(arg3 & 1u))
        {
            eax = arg1;
            ecx = ((((uint8_t)arg2) - 1u) & 0xffffff00u) | 1u;
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg9);
        }
        else
        {
            *out_ecx = ((((uint8_t)arg2) - 1u) & 0xffffff00u) | 1u;
            *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg9);
            t6 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0xc8u, eax, ecx, edx);
            t7 = (uint32_t)(*out_ecx);
            t8 = (uint32_t)(*out_edx);
            eax = t6;
            ecx = t7 & 0xffffff00u;
            edx = t8;
        }
    }
    edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)arg8);
    goto L_10101fcd;
L_10101fe2:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_10102028;
    }
    t10 = (uint32_t)CheckUse_i_shared_step_inner_step_inner_step((uint16_t)eax, 0x5au, eax, ecx, edx);
    return t10;
L_10101ff7:;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_10102010;
    }
    t11 = (uint32_t)CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0x5au, eax, ecx, edx);
    return t11;
L_10102010:;
    ecx = ((((uint8_t)arg2) - 1u) & 0xffffff00u) | ((uint8_t)arg7);
    goto L_10102014;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckUse_i_shared_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)CheckUse_i_shared_step_inner_step((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
