/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008f360 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_1008f360.h"
#include "CTkTarget_OnDrawPrimitive_shared_step_a_1008e180.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step_1008e1e0.h"
#include "XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_1008f500.h"
#include "XiAtelBuff_fn_1009aec0_1009aec0.h"

uintptr_t XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    uint32_t l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d20;
    double d24;
    double d27;
    double d28;
    double d3;
    double d6;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    double loc_18_f;
    double loc_4_f;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1008f360_v124 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10005a40_v6653 *t19;
    uintptr_t t2;
    uintptr_t t21;
    struct o_10020ba0_v534 *t22;
    uintptr_t t23;
    uintptr_t t25;
    struct o_10036c70_v370 *t26;
    uint32_t t29;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_20.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f373;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_20.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f385;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_20.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f39a;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f3d7;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f3e7;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f3f2;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f3f6;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f401;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f40a;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f413;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f41d;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f42b;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f44e;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f49f;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f4ba;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f4d1;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f4d3;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_1008f4e9;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_20.f_0;
            loc_18_f = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4_f = l_4.f_0;
            *out_edi = l_20.f_0;
            goto E_1008f4eb;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
    }
    else
    {
        eax = g_104dfd98;
    E_1008f373:;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (KaMenuBuff_fn_10193890(7u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t2 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            eax = t1;
        }
        else
        {
            edx = t2;
        E_1008f385:;
            if ((((uint32_t)((struct o_1008f360_1 *)self)->a_0[2].f_44 >> 0x15u) & 0xfu) != 2u)
            {
                eax = (((uint32_t)((struct o_1008f360_1 *)self)->a_0[2].f_44 >> 0x15u) & 0xfu) - 2u;
            }
            else
            {
                eax = (((uint32_t)((struct o_1008f360_1 *)self)->a_0[2].f_44 >> 0x15u) & 0xfu) - 2u;
            E_1008f39a:;
                XiAtelBuff_fn_1009aec0((struct o_1009aec0_0 *)self, pnx_st, pnx_top, pnx_fcw);
                d3 = xi_fpop(pnx_st, pnx_top);
                t4 = ((struct o_1008f360_13 *)arg_0x4)->f_0;
                t5 = ((struct o_1008f360_13 *)arg_0x4)->f_8;
                d6 = (double)((float)xi_fr(pnx_fcw, d3 * d3));
                t7 = ((struct o_1008f360_13 *)arg_0x4)->f_4;
                t8 = ((struct o_1008f360_1 *)self)->f_2a6;
                arg_0x4 = 0u;
                if (((uint16_t)t8) == 0u)
                {
                    ebx = 0u;
                    loc_10 = t4;
                    loc_8 = t5;
                    loc_4_f = d6;
                    loc_c = t7;
                }
                else
                {
                    eax = (t5 & 0xffff0000u) | t8;
                    edx = t7;
                    loc_10 = t4;
                    loc_8 = t5;
                    loc_4_f = d6;
                    loc_c = t7;
                E_1008f3d7:;
                    if (g_10480af0.a_0[(uint16_t)eax] == 0)
                    {
                        ebx = g_10480af0.a_0[(uint16_t)eax];
                    }
                    else
                    {
                        ebx = g_10480af0.a_0[(uint16_t)eax];
                        eax = (uint16_t)eax;
                    E_1008f3e7:;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            t9 = (XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step((struct o_1008e180_0 *)((struct o_1008f360_v124 *)ebx), &pnx_callee_eax, edx), pnx_callee_eax);
                        }
                        t10 = (*out_edx);
                        if (t9 == 0)
                        {
                            eax = t9;
                            edx = t10;
                        }
                        else
                        {
                            eax = t9;
                            edx = t10;
                        E_1008f3f2:;
                            arg_0x4 = ebx;
                        }
                    E_1008f3f6:;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t11 = (CTkTarget_OnDrawPrimitive_shared_step_a((struct o_1008e180_0 *)ebx, &pnx_callee_eax, (*out_esi)), pnx_callee_eax);
                        }
                        t12 = (*out_edx);
                        if (t11 != 0)
                        {
                            eax = t11;
                            edx = t12;
                        E_1008f401:;
                            *out_eax = eax;
                            {
                                pnx_callee_eax = (*out_eax);
                                t13 = (CTkTarget_OnDrawPrimitive_shared_step_a((struct o_1008e180_0 *)ebx, &pnx_callee_eax, (*out_esi)), pnx_callee_eax);
                            }
                            ebx = t13;
                        }
                    }
                }
            E_1008f40a:;
                eax = (uintptr_t)(&g_10480af0);
                loc_14 = (uintptr_t)(&g_10480af0);
            L_1008f413:;
            E_1008f413:;
                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                {
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                E_1008f41d:;
                    if (((struct o_1004e8d0_v14810 *)eax)->f_a0 != 0u)
                    {
                        esi = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
                    E_1008f42b:;
                        t14 = ((struct o_1008f360_v124 *)arg_0x4);
                        t15 = (uint8_t)((struct o_1008f360_1 *)self)->a_0[2].f_48_4;
                        *out_ebx = ebx;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            t16 = (XI_AT(-60) XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet(0u, t14, eax, reg_ebp, (*out_ebx), (*out_edi), t15, (*out_esi), in_zf, (struct o_1007eb60_v57 *)reg_ebp, (*out_ebx), (struct o_10015510_v188 *)(*out_edi), (struct o_10015510_v188 *)(*out_esi), ebx, t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t17 = (*out_edx);
                        if (((uint8_t)t16) != 0u)
                        {
                            edx = t17;
                        E_1008f44e:;
                            *out_eax = *((uintptr_t *)esi);
                            t18 = *((uintptr_t *)esi);
                            t19 = (struct o_10005a40_v6653 *)XI_CALL_AT(-40, (uintptr_t)(*(uint32_t *)((unsigned char *)t18 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
                            d20 = (double)((float)xi_fr(pnx_fcw, ((double)t19->f_0) - cow_bits2f(loc_10)));
                            *out_edx = *((uintptr_t *)esi);
                            t21 = *((uintptr_t *)esi);
                            t22 = (struct o_10020ba0_v534 *)XI_CALL_AT(-40, (uintptr_t)(*(uint32_t *)((unsigned char *)t21 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
                            t23 = (*out_edx);
                            d24 = (double)((float)xi_fr(pnx_fcw, ((double)t22->f_4) - cow_bits2f((uint32_t)loc_c)));
                            *out_eax = *((uintptr_t *)esi);
                            t25 = *((uintptr_t *)esi);
                            t26 = (struct o_10036c70_v370 *)XI_CALL_AT(-40, (uintptr_t)(*(uint32_t *)((unsigned char *)t25 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
                            d27 = xi_fr(pnx_fcw, d24 * d24);
                            if ((xi_fsw(d27, (double)g_1032a98c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                            {
                                x0 = xi_fr(pnx_fcw, ((double)t26->f_8) - cow_bits2f(loc_8));
                            E_1008f4d1:;
                            }
                            else
                            {
                                eax = xi_fsw(d27, (double)g_1032a98c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                loc_18_f = d20;
                                x0 = xi_fr(pnx_fcw, ((double)t26->f_8) - cow_bits2f(loc_8));
                            E_1008f49f:;
                                d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x0) + xi_fr(pnx_fcw, loc_18_f * loc_18_f));
                                if (d28 <= loc_4_f)
                                {
                                E_1008f4ba:;
                                    t29 = ((((struct o_10081fb0_0 *)esi)->f_88 & 0xffff00ffu) | (((((struct o_10081fb0_0 *)esi)->f_88 >> 8u) & 0xf9u) << 8u)) ^ 0x600u;
                                    ((struct o_10081fb0_0 *)esi)->f_88 = t29;
                                }
                            }
                        }
                    }
                }
            E_1008f4d3:;
                if (((int32_t)((uint32_t)loc_14 + 4u)) < (uintptr_t)(&g_10482ef0))
                {
                    eax = (uint32_t)loc_14 + 4u;
                    loc_14 = (uint32_t)loc_14 + 4u;
                    goto L_1008f413;
                }
                eax = (uint32_t)loc_14 + 4u;
            E_1008f4e9:;
            }
        }
    }
E_1008f4eb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(((a0) == 0x1008f373u ? 1u : (a0) == 0x1008f385u ? 2u : (a0) == 0x1008f39au ? 3u : (a0) == 0x1008f3d7u ? 4u : (a0) == 0x1008f3e7u ? 5u : (a0) == 0x1008f3f2u ? 6u : (a0) == 0x1008f3f6u ? 7u : (a0) == 0x1008f401u ? 8u : (a0) == 0x1008f40au ? 9u : (a0) == 0x1008f413u ? 10u : (a0) == 0x1008f41du ? 11u : (a0) == 0x1008f42bu ? 12u : (a0) == 0x1008f44eu ? 13u : (a0) == 0x1008f49fu ? 14u : (a0) == 0x1008f4bau ? 15u : (a0) == 0x1008f4d1u ? 16u : (a0) == 0x1008f4d3u ? 17u : (a0) == 0x1008f4e9u ? 18u : (a0) == 0x1008f4ebu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
