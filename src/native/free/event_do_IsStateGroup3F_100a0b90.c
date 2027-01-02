/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0b90 */
#define XI_TYPED
#include "event_do_IsStateGroup3F_100a0b90.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "event_do_IsStateGroup3F_inner_step_100a0d40.h"
#include "event_do_IsStateGroup3F_inner_step_a_100a0d00.h"
#include "event_do_IsStateGroup3F_inner_step_b_100a0ce0.h"
#include "event_do_LoadItemDataNow_NOICON_100a0d80.h"

uintptr_t event_do_IsStateGroup3F(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_100a0b90_15 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a0b9a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100a0b9e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a0bd6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a0be4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a0bf9;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a0c02;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a0c17;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a0c2f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a0c39;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a0c61;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a0c6a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a0c82;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a0c8d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a0c9a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a0b90_15 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100a0ccb;
        default:
            break;
    }
    if (((uint16_t)arg_0xc) < 0x61u)
    {
        edx = arg_0xc;
        goto L_100a0b9e;
    }
E_100a0b9a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100a0b9e:;
E_100a0b9e:;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    l_c.f_0 = in_edi;
    if (((struct o_100983a0_v17 *)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_a0)->f_f8_1 != 0u)
    {
        edi = 0xfffffffeu;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        eax = ((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_a0;
        ecx = g_10480af0.a_0[(uint16_t)arg1];
    E_100a0bd6:;
        l_10.f_0 = 0xffu;
        *out_eax = eax;
        *out_edx = edx;
        t1 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)ecx, 0xffu);
        t2 = ((struct o_100a0b90_15 *)(*out_ecx));
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            ecx = (uintptr_t)t2;
            edx = t3;
        E_100a0bf9:;
            if (((struct o_10084370_v0 *)ecx)->f_170 != 0x2fu)
            {
            E_100a0c17:;
                l_10.f_0 = (uintptr_t)(&arg_at_c);
                l_14.f_0 = arg6;
                l_18.f_0 = arg4;
                l_1c.f_0 = edx;
                *out_esi = (uintptr_t)(&g_10480af0.a_0[(uint16_t)arg1]);
                *out_eax = arg6;
                t6 = (XI_AT(-32) event_do_LoadItemDataNow_NOICON((*out_edi), edx, arg4, arg6, (uintptr_t)(&arg_at_c), out_ecx, out_edx));
                eax = t6;
            }
            else
            {
            E_100a0c02:;
                l_10.f_0 = arg6;
                l_14.f_0 = arg4;
                l_18.f_0 = edx;
                *out_eax = arg4;
                {
                    pnx_callee_eax = (*out_eax);
                    t5 = (event_do_IsStateGroup3F_inner_step(edx, arg4, arg6, &pnx_callee_eax), pnx_callee_eax);
                }
                eax = t5;
            }
        }
        else
        {
            edx = t3;
        E_100a0be4:;
            l_10.f_0 = arg6;
            l_14.f_0 = arg4;
            l_18.f_0 = edx;
            *out_eax = arg4;
            {
                pnx_callee_eax = (*out_eax);
                t4 = (event_do_IsStateGroup3F_inner_step_a(edx, arg4, arg6, &pnx_callee_eax), pnx_callee_eax);
            }
            eax = t4;
        }
    E_100a0c2f:;
        if (((int32_t)eax) < 0)
        {
            edi = eax;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
        }
        else
        {
            edi = eax;
        E_100a0c39:;
            t7 = g_10480af0.a_0[(uint16_t)arg1];
            ((struct o_10077950_v12 *)t7)->f_1c0 = (uint16_t)((uint16_t)edi);
            t8 = g_10480af0.a_0[(uint16_t)arg1];
            ((struct o_10077950_v12 *)t8)->f_1bc = (uint8_t)0xcu;
            t9 = g_10480af0.a_0[(uint16_t)arg1];
            ((struct o_10077950_v12 *)t9)->f_1be = (uint16_t)((uint16_t)arg2);
            if (((uint8_t)arg_0xc) == 0u)
            {
                loc_4 = l_4.f_0;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
            }
            else
            {
                eax = ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)arg_0xc);
                ecx = t9;
                edx = ((uint32_t)t7 & 0xffff0000u) | ((uint16_t)arg2);
            E_100a0c61:;
                if (g_104807f5 != 0u)
                {
                    loc_4 = l_4.f_0;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                }
                else
                {
                E_100a0c6a:;
                    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_12c >> 0x16u) & 1u)
                    {
                        loc_4 = l_4.f_0;
                        loc_8 = l_8.f_0;
                        loc_c = l_c.f_0;
                    }
                    else
                    {
                        esi = ((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_1fa;
                    E_100a0c82:;
                        if (g_10480af0.a_0[(int32_t)((uint32_t)esi)] == 0)
                        {
                            loc_4 = l_4.f_0;
                            loc_8 = l_8.f_0;
                            loc_c = l_c.f_0;
                        }
                        else
                        {
                            eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                        E_100a0c8d:;
                            l_10.f_0 = esi;
                            *out_eax = eax;
                            t10 = event_do_IsStateGroup3F_inner_step_b(esi);
                            if (((uint8_t)t10) != 1u)
                            {
                                loc_4 = l_4.f_0;
                                loc_8 = l_8.f_0;
                                loc_c = l_c.f_0;
                            }
                            else
                            {
                            E_100a0c9a:;
                                t11 = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
                                ((struct o_10077950_v12 *)t11)->f_1c0 = (uint16_t)((uint16_t)edi);
                                ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_1bc = (uint8_t)0xcu;
                                ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_1be = (uint16_t)g_10485f7a.f_0_2;
                                loc_4 = l_4.f_0;
                                loc_8 = l_8.f_0;
                                loc_c = l_c.f_0;
                            }
                        }
                    }
                }
            }
        }
    }
E_100a0ccb:;
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    return edi;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_do_IsStateGroup3F(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) event_do_IsStateGroup3F(((a0) == 0x100a0b9au ? 1u : (a0) == 0x100a0b9eu ? 2u : (a0) == 0x100a0bd6u ? 3u : (a0) == 0x100a0be4u ? 4u : (a0) == 0x100a0bf9u ? 5u : (a0) == 0x100a0c02u ? 6u : (a0) == 0x100a0c17u ? 7u : (a0) == 0x100a0c2fu ? 8u : (a0) == 0x100a0c39u ? 9u : (a0) == 0x100a0c61u ? 10u : (a0) == 0x100a0c6au ? 11u : (a0) == 0x100a0c82u ? 12u : (a0) == 0x100a0c8du ? 13u : (a0) == 0x100a0c9au ? 14u : (a0) == 0x100a0ccbu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
