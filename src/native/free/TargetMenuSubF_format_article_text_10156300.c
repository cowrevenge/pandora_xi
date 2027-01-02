/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156300 */
#define XI_TYPED
#include "TargetMenuSubF_format_article_text_10156300.h"
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#include "TargetMenuSubF_do_clear_10155aa0.h"
#include "TargetMenuSubF_do_clear_a_101556f0.h"

uintptr_t TargetMenuSubF_format_article_text(struct o_10156300_0 *self, struct o_10154bf0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100e3070_v95 **t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100e3070_v95 **t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_4 != 0)
    {
        goto L_10156339;
    }
    t1 = self->f_8;
    t2 = self->f_c;
    t3 = self->f_18;
    t4 = self->f_14;
    t5 = self->f_10;
    *out_eax = t4;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-40) TargetMenuSubF_do_clear_a(0u, arg1, arg2, arg3, t2, t1, (struct o_101556f0_6 *)t5, t4, t3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_10156339:;
    t8 = self->f_8;
    t9 = self->f_c;
    t10 = self->f_18;
    t11 = self->f_14;
    t12 = self->f_10;
    {
        l_c.f_0 = (uint32_t)in_edi;
        l_8.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-52) TargetMenuSubF_do_clear(0u, 0u, arg1, arg2, arg3, t9, t8, (struct o_10155aa0_7 *)t12, t11, t10, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = self->f_20;
    t14 = self->f_24;
    t15 = self->f_30;
    t16 = self->f_2c;
    t17 = self->f_28;
    *out_eax = t17;
    *out_edx = t16;
    {
        l_30.f_0 = (uintptr_t)t12;
        l_2c.f_0 = t11;
        pnx_callee_eax = (*out_eax);
        reg_ecx = t15;
        t18 = ((XI_AT(-84) TargetMenuSubF_do_AppendN(t17, t16, t15, arg1, 0xffffffffu, arg3, t14, t13, in_cf, in_df, (uint32_t)reg_ebp, reg_ebx, (uint32_t)reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
}

#undef l_2c
#undef l_30
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_format_article_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a15) TargetMenuSubF_format_article_text((struct o_10156300_0 *)(uintptr_t)(a0), (struct o_10154bf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
