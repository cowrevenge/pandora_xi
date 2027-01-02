/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa900 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_OnDrawCalc_101fa900.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "OnDrawCalc_10YkWndImageFc_native_101ef0a0.h"
#include "YkWndMapMain_Close_101fa420.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_101f9420.h"

uintptr_t YkWndMapMain_YkWndMapMain_OnDrawCalc(struct o_101fa900_0 *self, uintptr_t arg1, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->a_0[1].f_70_2 != 7u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = CTkMenuMng_fn_10087070((uintptr_t)((struct o_101fa900_0 *)(*out_ecx)), 0u, in_eax, (*out_edx), out_ecx, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            edx = t3;
            *out_edx = edx;
            ((XI_AT(-12) YkWndMapMain_Close((struct o_101fa420_0 *)self, eax, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t4 = (*out_edx);
            if ((*(struct o_101fa900_v28 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
            {
                edx = t4;
            }
            else
            {
                eax = (uintptr_t)(*(struct o_101fa900_v28 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
                edx = t4;
                ((struct o_101fa900_v28 *)eax)->f_7c = 0u;
            }
            t5 = self->a_0[0].f_0_4;
            self->a_0[1].f_79_1 = (uint8_t)0u;
            *out_eax = t5;
            *out_edx = edx;
            t6 = XI_CALL_AT(-4, (uintptr_t)((struct o_101fa900_v29 *)t5)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
    if (self->a_0[1].f_79_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[1].f_79_1;
        goto L_101fa95e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[1].f_79_1;
    *out_edx = edx;
    t9 = ((XI_AT(-12) YkWndMapMain_Close((struct o_101fa420_0 *)self, eax, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    self->a_0[1].f_79_1 = (uint8_t)0u;
    *out_edx = t10;
    return t9;
L_101fa95e:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t11 = (uint32_t)(XI_AT(-24) CTkInputCtrl_fn_10123a70(5u, eax, reg_ebx, (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        edx = t12;
    }
    else
    {
        eax = t11;
        *out_edx = self->a_0[0].f_0_4;
        t13 = self->a_0[0].f_0_4;
        XI_CALL_AT(-4, (uintptr_t)((struct o_101fa900_v29 *)t13)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)0u);
        t14 = (*out_edx);
        edx = t14;
    }
    *out_edx = edx;
    t15 = ((XI_AT(-12) OnDrawCalc_10YkWndImageFc_native(0u, (uintptr_t)self, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101f9420_18 *)(*out_eax));
        t17 = ((XI_AT(-8) YkWndMapMain_OnDrawCalc_step_GetItemDataMenber(0u, (uintptr_t)self, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a15) YkWndMapMain_YkWndMapMain_OnDrawCalc((struct o_101fa900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
