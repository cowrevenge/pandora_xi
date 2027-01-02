/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145680 */
#define XI_TYPED
#include "CTkMyRoom2_OnDrawCalc_10145680.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkWndBank_Close_101dca30.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "lockstyle_set_101a8030.h"

uintptr_t CTkMyRoom2_OnDrawCalc(struct o_10145680_0 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100013c0_v172 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t9;
    if (g_105782d4.f_0_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_105782d4.f_0_1;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | g_105782d4.f_0_1;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = (XI_AT(-36) lockstyle_set((void *)(*out_ecx), 0u, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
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
            ecx = t2;
            edx = t3;
            g_105782d4.f_0_1 = (uint8_t)0u;
        }
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (gcZoneActIndex(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (((uint16_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        d6 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_4)) - ((double)self->f_1c)));
        d7 = xi_fr(pnx_fcw, ((double)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_c) - ((double)self->f_24));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d7) + xi_fr(pnx_fcw, d6 * d6));
        if ((xi_fsw(d8, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d8, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d8, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t9 = (XI_AT(-28) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715f8), reg_esi, out_edx));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = YkMyroom_SetJobChange(6u);
            t13 = (*out_edx);
            *out_edx = t13;
            t14 = (XI_AT(-28) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), t12, reg_esi, out_edx));
            t15 = (*out_edx);
            *out_edx = t15;
            t16 = (XI_AT(-28) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371634), reg_esi, out_edx));
            t17 = (*out_edx);
            *out_edx = t17;
            t18 = (XI_AT(-28) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371620), reg_esi, out_edx));
            t19 = (*out_edx);
            *out_edx = t19;
            t20 = (XI_AT(-28) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037160c), reg_esi, out_edx));
            t21 = (*out_edx);
            (XI_AT(-24) YkWndBank_Close((struct o_101dca30_0 *)g_10663468, t21, reg_esi, out_edx, &pnx_callee_esi));
            t22 = (*out_edx);
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = t22;
            t23 = self->f_0;
            t24 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t23 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom2_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMyRoom2_OnDrawCalc((struct o_10145680_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
