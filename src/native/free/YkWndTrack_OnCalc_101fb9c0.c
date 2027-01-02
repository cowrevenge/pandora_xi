/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb9c0 */
#define XI_TYPED
#include "YkWndTrack_OnCalc_101fb9c0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndTrack_MakeList_101fb4b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndTrack_OnCalc(struct o_101fb9c0_0 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double d14;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_100024f0_v65 *t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_64 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_64;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->f_64;
        *out_esi = (uintptr_t)self;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) YkWndTrack_MakeList((struct o_101fb4b0_0 *)self, (uint32_t)reg_ebp, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        self->f_60 = (uint16_t)1u;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (self->f_65 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_65;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_65;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        d7 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t5;
        *out_edx = t6;
        xi_fpush(pnx_st, pnx_top, d7);
        t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        self->f_60 = (uint16_t)((uint16_t)(self->f_60 - ((uint16_t)t8)));
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    if (((int16_t)self->f_60) < 0)
    {
        self->f_64 = (uint8_t)1u;
    }
    if (self->f_65 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_65;
        goto L_101fba49;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_65;
    if (((int16_t)self->f_62) < 0)
    {
        goto L_101fba49;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t13;
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (*out_edx);
    self->f_62 = (uint16_t)((uint16_t)(self->f_62 - ((uint16_t)t15)));
    if (((int16_t)self->f_62) >= 0)
    {
        eax = t15;
        edx = t16;
        goto L_101fba49;
    }
    edx = t16;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
    }
    else
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        t17 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x80u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    if (self->f_52 != 0u)
    {
        goto L_101fba49;
    }
    t19 = g_10578158;
    arg_0x4 = 0x8au;
    *out_esi = in_esi;
    *out_edx = edx;
    return (XI_AT(0) ChatLog_AddMessage7Code37B((uintptr_t)t19, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), 0u, 0u, 0u, 0u, arg_0x4, (uint32_t)arg_0x4 >> 8, (uint32_t)arg_0x4 >> 16, &pnx_callee_eax, out_edx));
L_101fba49:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndTrack_OnCalc((struct o_101fb9c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
