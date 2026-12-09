/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckUse_i_shared_step_inner_step_10101f00.h"
#include "CheckUse_i_shared_step_inner_step_inner_step_10102030.h"

uint32_t CheckUse_i_shared_step_inner_step(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg4 == 0u) goto L_10101f0c;
    return in_eax & 0xffff0000u;
L_10101f0c: ;
    if ((uint8_t)arg2 == 1u) goto L_10101f9c;
    if ((uint8_t)arg2 == 2u) goto L_10101f49;
    if ((uint8_t)arg2 - 2u != 0x61u)
    {
        eax = arg1;
        goto L_10102028;
    }
    if ((uint8_t)arg12 == 0u)
    {
        eax = arg1;
        goto L_10102028;
    }
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    t1 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0x96u);
    return t1;
L_10101f49: ;
    if ((uint8_t)arg7 == 0u) goto L_10101f7d;
    if ((uint8_t)arg11 == 0u)
    {
        eax = arg1;
        ecx = ((uint8_t)arg2 - 2u & 0xffffff00u) | 1u;
        edx = (in_edx & 0xffffff00u) | (uint8_t)arg11;
    }
    else
    {
        if ((arg3 & 2u) == 0u)
        {
            eax = arg1;
            ecx = ((uint8_t)arg2 - 2u & 0xffffff00u) | 1u;
            edx = (in_edx & 0xffffff00u) | (uint8_t)arg11;
        }
        else
        {
            *out_ecx = ((uint8_t)arg2 - 2u & 0xffffff00u) | 1u;
            *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg11;
            (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
            t2 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0xc8u);
            t3 = in_ecx;
            t4 = machine_edx;
            eax = t2;
            ecx = t3 & 0xffffff00u;
            edx = t4;
        }
    }
    edx = (edx & 0xffffff00u) | (uint8_t)arg10;
L_10101fcd: ;
    if ((uint8_t)edx == 0u) goto L_10101fe2;
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    t9 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)eax, 0x32u);
    return t9;
L_10101f7d: ;
    if ((uint8_t)arg5 == 0u) goto L_10101f96;
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    t5 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0x5au);
    return t5;
L_10101f96: ;
    ecx = ((uint8_t)arg2 - 2u & 0xffffff00u) | (uint8_t)arg6;
L_10102014: ;
    if ((uint8_t)ecx == 0u)
    {
        eax = arg1;
    }
    else
    {
        (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
        t12 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0x78u);
        eax = t12;
    }
L_10102028: ;
    return eax;
L_10101f9c: ;
    if ((uint8_t)arg6 == 0u) goto L_10101ff7;
    if ((uint8_t)arg9 == 0u)
    {
        eax = arg1;
        ecx = ((uint8_t)arg2 - 1u & 0xffffff00u) | 1u;
        edx = (in_edx & 0xffffff00u) | (uint8_t)arg9;
    }
    else
    {
        if (!(arg3 & 1u))
        {
            eax = arg1;
            ecx = ((uint8_t)arg2 - 1u & 0xffffff00u) | 1u;
            edx = (in_edx & 0xffffff00u) | (uint8_t)arg9;
        }
        else
        {
            *out_ecx = ((uint8_t)arg2 - 1u & 0xffffff00u) | 1u;
            *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg9;
            (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
            t6 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0xc8u);
            t7 = in_ecx;
            t8 = machine_edx;
            eax = t6;
            ecx = t7 & 0xffffff00u;
            edx = t8;
        }
    }
    edx = (edx & 0xffffff00u) | (uint8_t)arg8;
    goto L_10101fcd;
L_10101fe2: ;
    if ((uint8_t)ecx == 0u) goto L_10102028;
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    t10 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)eax, 0x5au);
    return t10;
L_10101ff7: ;
    if ((uint8_t)arg5 == 0u) goto L_10102010;
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    t11 = CheckUse_i_shared_step_inner_step_inner_step((uint16_t)arg1, 0x5au);
    return t11;
L_10102010: ;
    ecx = ((uint8_t)arg2 - 1u & 0xffffff00u) | (uint8_t)arg7;
    goto L_10102014;
    return eax;
}
