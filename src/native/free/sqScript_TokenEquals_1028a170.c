/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a170 */
#define XI_TYPED
#include "sqScript_TokenEquals_1028a170.h"

uintptr_t sqScript_TokenEquals(uintptr_t self, struct o_10108b50_v680 *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)((int8_t)((struct o_100384b0_v27 *)arg_0x4)->f_0_1);
    t2 = arg_0x4;
    t3 = XI_CALL_AT(-16, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)reg_eax, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)t1);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = arg2->f_0;
    t7 = XI_CALL_AT(-20, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)reg_eax, (uintptr_t)t4, (uintptr_t)t5, 1u, (uintptr_t)((uint32_t)((int8_t)t6)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t7))) << 0);
    if (((uint8_t)t3) != ((uint8_t)t7))
    {
        loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)t3);
        goto L_1028a1ca;
    }
    ecx = t8;
    edx = t9;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t3);
    esi = (uint32_t)t2 + 1u;
    edi = (uintptr_t)(&arg2->p_1);
    loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)t3);
L_1028a1a1:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1028a1e4;
    }
    t10 = *((uint8_t *)esi);
    t11 = XI_CALL_AT(-16, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)((uint32_t)((int8_t)t10)));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = *((uint8_t *)edi);
    t15 = XI_CALL_AT(-20, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)reg_eax, (uintptr_t)t12, (uintptr_t)t13, 1u, (uintptr_t)((uint32_t)((int8_t)t14)));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t15))) << 0);
    if (((uint8_t)t11) == ((uint8_t)t15))
    {
        ecx = t16;
        edx = t17;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)t11);
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)t11);
        goto L_1028a1a1;
    }
    loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)t11);
L_1028a1ca:;
    return ((uint8_t)loc_4) - ((uint8_t)((uint32_t)arg_0x4));
L_1028a1e4:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqScript_TokenEquals(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) sqScript_TokenEquals((uintptr_t)(uintptr_t)(a0), (struct o_10108b50_v680 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
