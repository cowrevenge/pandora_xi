/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8b90 */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_edit_mark_input_101f8b90.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndMapList_EnableEdit_101fbd90.h"
#include "YkWndMapMain_YkWndMapMain_end_marker_edit_101f8b00.h"

/* not converted yet: YkWndMapMain_AddMark_iiss */
#ifdef XI_JUDGE32
#include "YkWndMapMain_AddMark_iiss_101f8cf0.h"
#ifdef XI_STACK
#define YkWndMapMain_AddMark_iiss(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkWndMapMain_AddMark_iiss)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8))
#else
#define YkWndMapMain_AddMark_iiss(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkWndMapMain_AddMark_iiss)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8))
#endif
#else
extern void YkWndMapMain_AddMark_iiss(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#define YkWndMapMain_AddMark_iiss(sp, ...) (YkWndMapMain_AddMark_iiss)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkWndMapMain_YkWndMapMain_edit_mark_input(struct o_101f8b90_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d14;
    double d18;
    double d33;
    double d38;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (((uint8_t)arg_0x4) == 0u)
    {
        edx = in_edx;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
    }
    else
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
        *out_edx = in_edx;
        (XI_AT(-20) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
    t2 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100088f0_v38 *)t2)->f_87 = (uint8_t)0u;
    *out_edx = edx;
    YkWndMapMain_YkWndMapMain_end_marker_edit((struct o_101f8b00_0 *)self);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)ebx) == 0u)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
        if (g_1066388c != 0)
        {
            ebp = g_1066388c;
            t5 = ((uint32_t)((int16_t)self->f_118->f_22)) - ((uint32_t)((int16_t)self->f_118->f_20));
            t6 = (uintptr_t)self->f_118;
            t7 = self->f_118->f_20;
            d8 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->f_58_4));
            arg_0x4 = t5;
            *out_ecx = t5;
            *out_edx = (uint32_t)((int16_t)t7);
            d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10329a08)) * d8) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d9);
            t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t11 = (uint32_t)(*out_ecx);
            t12 = (uint32_t)(*out_edx);
            t13 = (uint32_t)((int16_t)self->f_1e_2);
            arg_0x4 = t13;
            *out_edx = t12;
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * d8) + ((double)self->f_28_4)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d14);
            t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t16 = (uint32_t)(*out_edx);
            t17 = (uint32_t)((int16_t)self->f_1c_2);
            arg_0x4 = t17;
            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * d8) + ((double)self->f_24_4)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d18);
            t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t20 = ((struct o_10123060_v9 *)ebp)->f_14;
            *out_ebx = ebx;
            *out_edi = t10;
            *out_ebp = ebp;
            *out_eax = t10 + t19;
            *out_edx = t20;
            t21 = (YkWndMapMain_AddMark_iiss(-36, (uintptr_t)self, 0u, t20, t10 + t19, t10 + t15, &pnx_callee_eax, out_edx, (uint32_t)(*out_edi)), (uint32_t)pnx_callee_eax);
            t22 = (*out_edx);
            *out_edx = t22;
            t23 = g_1066388c;
            (XI_AT(-20) YkWndMapList_EnableEdit((struct o_101fbd90_0 *)t23, (*out_eax), (uint32_t)(*out_edi), (uint32_t)reg_esi, out_edx));
            t24 = (uint32_t)(*out_ecx);
            t25 = (*out_edx);
            ecx = t24;
            edx = t25;
        }
    }
    self->f_16_2 = (uint16_t)0u;
    if (g_1066388c != 0)
    {
        eax = g_1066388c;
        t26 = ((struct o_10123060_v9 *)eax)->f_8;
        CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t26, 0u, edx, out_edx);
        t27 = (*out_edx);
        if (((struct o_1012cae0_v16 *)g_10664520)->f_8 == 0)
        {
            ecx = g_10664520;
            edx = t27;
        }
        else
        {
            eax = ((struct o_1012cae0_v16 *)g_10664520)->f_8;
            edx = t27;
            CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), eax, 0u, edx, out_edx);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            ecx = t28;
            edx = t29;
        }
    }
    t30 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    t31 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t32 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    arg_0x4 = t30;
    d33 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d33);
    t34 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t35 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t36 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t37 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    arg_0x4 = t35;
    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_1032ac88)) * ((double)g_10331390));
    xi_fpush(pnx_st, pnx_top, d38);
    t39 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    self->f_1e_2 = (uint16_t)((uint16_t)t34);
    self->f_1c_2 = (uint16_t)((uint16_t)t39);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef YkWndMapMain_AddMark_iiss
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_edit_mark_input(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a5) YkWndMapMain_YkWndMapMain_edit_mark_input((struct o_101f8b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
