/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077c30 */
#define XI_TYPED
#include "normalize_player_name_case_10077c30.h"
#include "fn_1031471e_1031471e.h"

uintptr_t normalize_player_name_case(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg_0x4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10077cdc;
    }
    edi = arg_0x4;
    if (((struct o_10077c30_5 *)edi)->f_0_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10077c30_5 *)edi)->f_0_1;
        edx = in_edx;
        goto L_10077cdc;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10077c30_5 *)edi)->f_0_1;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
    if (((uint8_t)eax) < 0x80u)
    {
        goto L_10077c59;
    }
    if (((uint8_t)eax) <= 0x9fu)
    {
        edx = in_edx;
        goto L_10077cdc;
    }
L_10077c59:;
    if (((uint8_t)eax) < 0xe0u)
    {
        goto L_10077c61;
    }
    if (((uint8_t)eax) <= 0xffu)
    {
        edx = in_edx;
        goto L_10077cdc;
    }
L_10077c61:;
    t1 = (uint8_t)((uint32_t)arg_0x4);
    *out_edx = in_edx;
    t2 = (XI_AT(-20) fn_1031471e(self, t1, (*out_edx), out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t4;
        goto L_10077cdc;
    }
    ecx = t3;
    edx = t4;
    esi = t1;
    t5 = XI_CALL_AT(-12, (uintptr_t)c_10313bb4, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ((struct o_10077c30_5 *)edi)->f_0_1 = (uint8_t)((uint8_t)t5);
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = 1u;
    edi = edi + 1u;
L_10077c89:;
    t8 = *((uint8_t *)edi);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t8))) << 0);
    if (((uint8_t)t8) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t8;
        goto L_10077ccc;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t8;
    if (((uint8_t)eax) < 0x80u)
    {
        goto L_10077c9b;
    }
    if (((uint8_t)eax) <= 0x9fu)
    {
        goto L_10077cdc;
    }
L_10077c9b:;
    if (((uint8_t)eax) < 0xe0u)
    {
        goto L_10077ca3;
    }
    if (((uint8_t)eax) <= 0xffu)
    {
        goto L_10077cdc;
    }
L_10077ca3:;
    t9 = (uint8_t)((uint32_t)arg_0x4);
    *out_edx = edx;
    t10 = (XI_AT(-20) fn_1031471e((void *)ecx, t9, (*out_edx), out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        edx = t12;
        goto L_10077cdc;
    }
    ecx = t11;
    edx = t12;
    esi = t9;
    t13 = XI_CALL_AT(-12, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *((uint8_t *)edi) = (uint8_t)((uint8_t)t13);
    if (((int32_t)(ebx + 1u)) < 15)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        ebx = ebx + 1u;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_10077c89;
    }
    eax = t13;
    edx = t15;
    ebx = ebx + 1u;
L_10077ccc:;
    if (((int32_t)ebx) < 3)
    {
        goto L_10077cdc;
    }
    if (((int32_t)ebx) > 15)
    {
        goto L_10077cdc;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10077cdc:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define normalize_player_name_case(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) normalize_player_name_case((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
