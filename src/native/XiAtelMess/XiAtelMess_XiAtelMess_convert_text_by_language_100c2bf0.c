/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c2bf0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0.h"
#include "XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead_1025bf70.h"
#include "XiAtelMess_fn_1025bfd0_1025bfd0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uintptr_t XiAtelMess_XiAtelMess_convert_text_by_language(void *self, struct o_100bdad0_2 *arg1, struct o_100c2bf0_2 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg2->f_0_1;
    t2 = arg_0xc;
    arg_0xc = 0u;
    if (((uint8_t)t1) == 0u)
    {
        ecx = (uintptr_t)self;
        esi = (uintptr_t)arg2;
        edi = (uintptr_t)arg1;
        goto L_100c2cd8;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    ebx = t2;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)arg1;
L_100c2c12:;
    if (((uint8_t)((uint32_t)eax)) != 0x1eu)
    {
        goto L_100c2c26;
    }
    ((struct o_100c2bf0_v12 *)edi)->f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
    t3 = ((struct o_100c2bf0_v14 *)esi)->f_1;
    ((struct o_100c2bf0_v12 *)edi)->f_1 = (uint8_t)((uint8_t)t3);
    eax = (((uint32_t)eax) & 0xffffff00u) | t3;
    esi = esi + 2u;
    edi = edi + 2u;
L_100c2ccd:;
    if (((struct o_100c2bf0_v19 *)esi)->f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100c2bf0_v19 *)esi)->f_0;
        goto L_100c2c12;
    }
L_100c2cd8:;
    ((struct o_100c2bf0_v19 *)edi)->f_0 = (uint8_t)((struct o_100c2bf0_v19 *)esi)->f_0;
    return (uintptr_t)((struct o_100c2bf0_v19 *)edi);
L_100c2c26:;
    if (((uint32_t)ebx - 1u) > 3u)
    {
        goto L_100c2cb6;
    }
    eax = (uint32_t)ebx - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100c2c39;
        case 1:
            goto L_100c2c53;
        case 2:
            goto L_100c2c6b;
        case 3:
            goto L_100c2c83;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100c2c39:;
    *out_ecx = ecx;
    {
        l_18.f_0 = 2u;
        pnx_callee_eax = (*out_eax);
        t27 = (uint32_t)(XI_AT(-32) XiAtelMess_fn_1025bfd0(0u, (struct o_1022a360_v227 *)edi, esi, 0u, reg_edi, edx, reg_esi, (uint32_t)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_ecx = t28;
    *out_edx = t29;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
    ebx = 0u;
    esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)t30))));
    edi = (uintptr_t)(((unsigned char *)edi + ((int32_t)t27)));
    goto L_100c2ccd;
L_100c2c53:;
    *out_ecx = ecx;
    {
        l_18.f_0 = 2u;
        pnx_callee_eax = (*out_eax);
        t21 = (uint32_t)(XI_AT(-32) XiAtelMess_fn_1025bfd0(0u, (struct o_1022a360_v227 *)edi, esi, 0u, reg_edi, edx, reg_esi, (uint32_t)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)t24))));
    edi = (uintptr_t)(((unsigned char *)edi + ((int32_t)t21)));
    goto L_100c2ccd;
L_100c2c6b:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_18.f_0 = 2u;
        t15 = (XI_AT(-32) XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead((struct o_1025bf70_0 *)edi, (struct o_1025bf70_0 *)esi, 0u, edx));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)t18))));
    edi = (uintptr_t)(((unsigned char *)edi + ((int32_t)((uint32_t)t15))));
    goto L_100c2ccd;
L_100c2c83:;
    if (((uint8_t)arg_0xc) & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
        loc_14 = esi;
        loc_1c = edi;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_18.f_0 = 2u;
            t8 = (XI_AT(-32) XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead((struct o_1025bf70_0 *)loc_1c, (struct o_1025bf70_0 *)loc_14, 0u, edx));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        loc_14 = esi;
        loc_1c = edi;
        *out_ecx = ecx;
        {
            l_18.f_0 = 2u;
            pnx_callee_eax = (*out_eax);
            t5 = (XI_AT(-32) XiAtelMess_fn_1025bfd0(0u, (struct o_1022a360_v227 *)loc_1c, loc_14, 0u, reg_edi, edx, reg_esi, (uint32_t)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    t14 = (uint32_t)arg_0xc + 1u;
    arg_0xc = t14;
    ecx = t12;
    edx = t13;
    esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)t11)));
    edi = (uintptr_t)(((unsigned char *)edi + ((int32_t)((uint32_t)eax))));
    eax = t14;
    goto L_100c2ccd;
L_100c2cb6:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t34 = (uint32_t)(*out_ecx);
    t35 = (uint32_t)(*out_edx);
    *out_ecx = t34;
    *out_edx = t35;
    t36 = fn_10312090((struct o_10001520_v178 *)edi, esi, t33, t33, (*out_edx), out_edx);
    t37 = (uint32_t)(*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)t33))));
    edi = (uintptr_t)(((unsigned char *)edi + ((int32_t)((uint32_t)t33))));
    goto L_100c2ccd;
    return 0u;
}

#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_convert_text_by_language(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiAtelMess_XiAtelMess_convert_text_by_language((void *)(uintptr_t)(a0), (struct o_100bdad0_2 *)(uintptr_t)(a1), (struct o_100c2bf0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
