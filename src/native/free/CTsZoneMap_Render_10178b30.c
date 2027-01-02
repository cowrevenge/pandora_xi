/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178b30 */
#define XI_TYPED
#include "CTsZoneMap_Render_10178b30.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"
#include "CTsZoneMap_InitZBiasPresets_101781d0.h"
#include "CTsZoneMap_LogZoneMetrics_10177800.h"
#include "CTsZoneMap_Render_inner_step_10183370.h"
#include "CTsZoneMap_Render_inner_step_a_10055160.h"
#include "CTsZoneMap_Render_inner_step_b_10055130.h"
#include "CTsZoneMap_Render_noop_helper_10186e70.h"
#include "CTsZoneMap_Render_shared_step_101d2260.h"
#include "ZoneMap_CreateVertexShaders_101792a0.h"
#include "ZoneMap_UpdateLoadState_101787c0.h"
#include "Zone_RenderEnvironment_1017b510.h"
#include "bumpmap_shader_setup_10178250.h"

uint32_t CTsZoneMap_Render(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d10;
    double d11;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    void *t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10002760_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178b41;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178b4a;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178b5d;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178b67;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178b70;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10178b7e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10178b97;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10178b9b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10178ba3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10178bc4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10178bd5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10178bf7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10178c01;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10178c10;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10178cba;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10178cc1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178ccc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178cd3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178cd5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178cdc;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178cef;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178cf4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178cf8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178d01;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178d06;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178d12;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178d19;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178d20;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178d2c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_10178d2f;
        default:
            break;
    }
    if (((uint32_t)((int16_t)((struct o_10178b30_1 *)self)->a_14[2].f_0_2)) == 0u)
    {
        eax = (uint32_t)((int16_t)((struct o_10178b30_1 *)self)->a_14[2].f_0_2);
    E_10178cd5:;
        *out_edx = in_edx;
        (bumpmap_shader_setup_10178250(self, (*out_edx), (*out_ebx), (*out_esi), (*out_edi), reg_ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t16 = (*out_edx);
        edx = t16;
    E_10178cdc:;
        t17 = ((struct o_10178b30_1 *)self)->a_39480[7];
        ((struct o_10178b30_1 *)self)->a_39480[8] = t17;
        *out_ebx = self;
        *out_eax = t17;
        *out_edx = edx;
        t18 = CTsZoneMap_InitZBiasPresets((struct o_101781d0_0 *)self);
        t19 = ((void *)(*out_ecx));
        t20 = (*out_edx);
        eax = t18;
        ecx = (uintptr_t)t19;
        edx = t20;
    E_10178cef:;
        *out_edx = edx;
        (XI_AT(-12) ZoneMap_CreateVertexShaders((struct o_101792a0_0 *)((void *)ecx), out_edx));
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        ecx = (uintptr_t)t21;
        edx = t22;
    E_10178cf4:;
        ((struct o_10178b30_1 *)self)->a_14[2].f_0_2 = (uint16_t)((uint16_t)(((struct o_10178b30_1 *)self)->a_14[2].f_0_2 + 1u));
        loc_4 = self;
    }
    else
    {
        eax = (uint32_t)((int16_t)((struct o_10178b30_1 *)self)->a_14[2].f_0_2);
    E_10178b41:;
        if (eax != 2u)
        {
            ecx = self;
            edx = in_edx;
            loc_4 = self;
        }
        else
        {
            eax = (uint32_t)eax - 2u;
        E_10178b4a:;
            if (!(((double)g_1065ca2c) < ((double)g_103295d8)))
            {
            E_10178b67:;
                loc_4 = *(uint32_t *)&g_1065ca2c;
            }
            else
            {
            E_10178b5d:;
                loc_4 = 0u;
            }
        E_10178b70:;
            if (g_1047bc8c != 0)
            {
                eax = g_1047bc8c;
                edx = in_edx;
                goto L_10178c10;
            }
            eax = g_1047bc8c;
        E_10178b7e:;
            t1 = ((uint32_t)self & 0xffffff00u) | g_1065ca28;
            *out_edx = loc_4;
            t2 = CTsZoneMap_Render_inner_step_b((struct o_10055130_0 *)(self + 0x3959cu), loc_4, t1, eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        E_10178b97:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10178c10;
            }
        E_10178b9b:;
            *out_edx = edx;
            t4 = (XI_AT(-20) CTsZoneMap_Render_inner_step_a(0u, (struct o_10055160_1 *)(self + 0x3959cu), (*out_esi), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, &pnx_callee_esi));
            t5 = (*out_edx);
            eax = (uintptr_t)t4;
            edx = t5;
        E_10178ba3:;
            esi = (uintptr_t)((struct o_10002760_0 *)eax);
            edi = (uintptr_t)(&g_10631ed0);
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            *out_eax = (uintptr_t)((struct o_10002760_0 *)eax);
            *out_edx = edx;
            t6 = CTsZoneMap_Render_inner_step(self + 0x38e1cu, (uintptr_t)(&g_10631ed0), pnx_st, pnx_top, pnx_fcw);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        E_10178bc4:;
            esi = self + 0x38e1cu;
            edi = (uintptr_t)(&g_10631ed0);
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            *out_edx = edx;
            t8 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t9 = (*out_edx);
            d10 = xi_fpop(pnx_st, pnx_top);
            eax = t8;
            edx = t9;
            x0 = d10;
        E_10178bd5:;
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_10376ff0)) + ((double)g_1065ca2c));
            g_1065ca2c = (float)((float)d11);
            if ((xi_fsw(d11, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d11, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d11, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_10178bf7:;
                *(uint32_t *)&g_1065ca2c = 0u;
            }
        E_10178c01:;
            ((struct o_10178b30_1 *)self)->f_158 = 1u;
        L_10178cba:;
        E_10178cba:;
            *out_edx = edx;
            ((XI_AT(-16) ZoneMap_UpdateLoadState((struct o_101787c0_0 *)self, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t12 = ((void *)(*out_ecx));
            t13 = (*out_edx);
            ecx = (uintptr_t)t12;
            edx = t13;
        E_10178cc1:;
            if (((struct o_10178b30_1 *)self)->f_150 != 0)
            {
                eax = ((struct o_10178b30_1 *)self)->f_150;
            E_10178ccc:;
                ((XI_AT(-12) Zone_RenderEnvironment(0u, self, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t14 = ((void *)(*out_ecx));
                t15 = (*out_edx);
                ecx = (uintptr_t)t14;
                edx = t15;
            E_10178cd3:;
            }
        }
    }
E_10178cf8:;
    if (g_1065c4cc == 0)
    {
        eax = g_1065c4cc;
    }
    else
    {
        eax = g_1065c4cc;
    E_10178d01:;
        *out_ebx = self;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t23 = ((XI_AT(-12) CTsZoneMap_LogZoneMetrics(0u, ((void *)ecx), in_af, in_cf, in_df, reg_ebp, (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_10178d06:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (CTkMsgWinData_fn_101d29c0(0x1000u, 0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10178d12:;
    if (((uint8_t)eax) != 0u)
    {
    E_10178d19:;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = edx;
        t28 = CTsZoneMap_Render_noop_helper();
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    E_10178d20:;
        *out_eax = eax;
        *out_edx = edx;
        t31 = CTsZoneMap_Render_shared_step(0x1000u, 0u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    E_10178d2c:;
    }
E_10178d2f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10178c10:;
E_10178c10:;
    g_10631ed0.f_0 = 0x3f800000u;
    *((uint32_t *)&g_10631ed0.p_4) = 0u;
    *((uint32_t *)&g_10631ed0.p_8) = 0u;
    *((uint32_t *)&g_10631ed0.p_c) = 0u;
    *((uint32_t *)&g_10631ed0.p_10) = 0u;
    *((uint32_t *)&g_10631ed0.p_14) = 0x3f800000u;
    *((uint32_t *)&g_10631ed0.p_18) = 0u;
    *((uint32_t *)&g_10631ed0.p_1c) = 0u;
    *((uint32_t *)&g_10631ed0.p_20) = 0u;
    *((uint32_t *)&g_10631ed0.p_24) = 0u;
    *((uint32_t *)&g_10631ed0.p_28) = 0x3f800000u;
    *((uint32_t *)&g_10631ed0.p_2c) = 0u;
    *((uint32_t *)&g_10631ed0.p_30) = 0u;
    *((uint32_t *)&g_10631ed0.p_34) = 0u;
    *((uint32_t *)&g_10631ed0.p_38) = 0u;
    g_10631f0c = 0x3f800000u;
    ((struct o_10178b30_1 *)self)->f_158 = 0u;
    goto L_10178cba;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTsZoneMap_Render(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a18) CTsZoneMap_Render(((a0) == 0x10178b41u ? 1u : (a0) == 0x10178b4au ? 2u : (a0) == 0x10178b5du ? 3u : (a0) == 0x10178b67u ? 4u : (a0) == 0x10178b70u ? 5u : (a0) == 0x10178b7eu ? 6u : (a0) == 0x10178b97u ? 7u : (a0) == 0x10178b9bu ? 8u : (a0) == 0x10178ba3u ? 9u : (a0) == 0x10178bc4u ? 10u : (a0) == 0x10178bd5u ? 11u : (a0) == 0x10178bf7u ? 12u : (a0) == 0x10178c01u ? 13u : (a0) == 0x10178c10u ? 14u : (a0) == 0x10178cbau ? 15u : (a0) == 0x10178cc1u ? 16u : (a0) == 0x10178cccu ? 17u : (a0) == 0x10178cd3u ? 18u : (a0) == 0x10178cd5u ? 19u : (a0) == 0x10178cdcu ? 20u : (a0) == 0x10178cefu ? 21u : (a0) == 0x10178cf4u ? 22u : (a0) == 0x10178cf8u ? 23u : (a0) == 0x10178d01u ? 24u : (a0) == 0x10178d06u ? 25u : (a0) == 0x10178d12u ? 26u : (a0) == 0x10178d19u ? 27u : (a0) == 0x10178d20u ? 28u : (a0) == 0x10178d2cu ? 29u : (a0) == 0x10178d2fu ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
