/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa420 */
#define XI_TYPED
#include "YkWndMapMain_Close_101fa420.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YkWndMapMain_OnRecvRequest_101f82b0.h"
#include "YkWndMapMain_fn_101f9370_101f9370.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkWndMapMain_Close(struct o_101fa420_0 *self, uintptr_t in_eax, uintptr_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d11;
    double d12;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg_0x4);
    }
    else
    {
        t1 = self->f_8;
        self->f_104 = (uint16_t)8u;
        if (t1 == 0)
        {
            eax = t1;
        }
        else
        {
            eax = t1;
            ((struct o_100617b0_v36 *)eax)->f_7c = 0u;
        }
    }
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t2 = ((XI_AT(-8) YkWndMapMain_fn_101f9370((struct o_101f9370_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (self->f_fc == 0xffffffffu)
    {
        ecx = t3;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        if (self->f_a44 != 0u)
        {
            t5 = (uint32_t)((int16_t)self->f_102);
            t6 = (uint32_t)((int16_t)self->f_100);
            (XI_AT(-16) YkWndMapMain_OnRecvRequest((struct o_101f82b0_0 *)self, t6, t5, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, out_ecx, out_edx));
            t7 = (*out_ecx);
            self->f_a44 = (uint8_t)0u;
            ecx = t7;
        }
        self->f_fc = 0xffffffffu;
    }
    if (self->f_6c4 != 0u)
    {
        t8 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        t9 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        t10 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        d11 = xi_fr(pnx_fcw, ((double)self->f_58) * ((double)g_10329cd8));
        arg_0x4 = t8;
        *out_ecx = ecx;
        *out_edx = (uint32_t)t9 - (uint32_t)t10;
        d12 = xi_fr(pnx_fcw, d11 / xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_1032ac88)));
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        *out_edx = t15;
        {
            pnx_callee_eax = t13;
            t16 = ((XI_AT(-16) FsConfig_setConfigValue(0x8au, t13, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t17 = (*out_edx);
        *out_edx = t17;
        t18 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038502c), reg_esi, out_edx));
        t19 = (*out_edx);
        *out_edx = t19;
        t20 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10384ff4), reg_esi, out_edx));
        t21 = (*out_edx);
        *out_edx = t21;
        t22 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385068), reg_esi, out_edx));
        t23 = (*out_edx);
        *out_edx = t23;
        t24 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385054), reg_esi, out_edx));
        t25 = (*out_edx);
        t26 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385040), reg_esi, out_edx));
        XI_CALL_AT(-4, (uintptr_t)self->f_0->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    }
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_Close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a3) YkWndMapMain_Close((struct o_101fa420_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
