/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007f8b0 */
#define XI_TYPED
#include "cmd_lockstyleset_1007f8b0.h"
#include "EquipSetMenuSubA_do_player_can_use_item_gate_101a7df0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "fn_103128b2_103128b2.h"
#include "lockstyle_send_or_error_101a7fd0.h"

uint32_t cmd_lockstyleset(uint32_t pnx_entry, void *self, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f8c6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f8d2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f8e3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f8ec;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f8fe;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f903;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f907;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f915;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f91e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f936;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f946;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f94b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f94f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f963;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f96c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f97f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1007f988;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    t1 = (uint32_t)(XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x46u, 0u, in_eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t3;
        goto L_1007f988;
    }
    ecx = t2;
E_1007f8c6:;
    if (((struct o_10078260_v92 *)g_103551e0)->f_4 != 0)
    {
        edx = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        goto L_1007f8ec;
    }
    eax = g_103551e0;
    edx = ((struct o_10078260_v92 *)g_103551e0)->f_4;
E_1007f8d2:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_AT(-16) lockstyle_send_or_error(((void *)(*out_ecx)), edx, in_af, in_cf, in_df, (uint32_t)reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t5;
        goto L_1007f988;
    }
    edx = t5;
E_1007f8e3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
L_1007f8ec:;
E_1007f8ec:;
    esi = edx;
    edi = (uintptr_t)(&g_103580c0);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
    E_1007f8fe:;
        eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    }
E_1007f903:;
    if (eax != 0)
    {
        goto L_1007f91e;
    }
E_1007f907:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-16) lockstyle_send_or_error(((void *)(*out_ecx)), 1u, in_af, in_cf, in_df, (uint32_t)reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        edx = t7;
        goto L_1007f988;
    }
    edx = t7;
E_1007f915:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
L_1007f91e:;
E_1007f91e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t8 = (uint32_t)(XI_AT(-16) fn_103128b2(edx, out_ecx));
    }
    t9 = (*out_edx);
    if (((struct o_10078260_v92 *)g_103551e0)->f_8 == 0)
    {
        eax = (t8 & 0xffffff00u) | ((uint8_t)(((uint8_t)t8) - 1u));
        ecx = g_103551e0;
        edx = t9;
        goto L_1007f96c;
    }
    eax = (t8 & 0xffffff00u) | ((uint8_t)(((uint8_t)t8) - 1u));
    esi = ((struct o_10078260_v92 *)g_103551e0)->f_8;
E_1007f936:;
    edi = (uintptr_t)(&g_103580c0);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
    E_1007f946:;
        edx = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    }
E_1007f94b:;
    if (edx != 0)
    {
        goto L_1007f96c;
    }
E_1007f94f:;
    t10 = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)eax);
    *out_eax = eax;
    *out_edx = t10;
    t11 = (XI_AT(-20) EquipSetMenuSubA_do_player_can_use_item_gate(0u, t10, 1u, in_af, in_cf, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        edx = t12;
        goto L_1007f988;
    }
    edx = t12;
E_1007f963:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
L_1007f96c:;
E_1007f96c:;
    t13 = ((uint32_t)eax & 0xffff0000u) | ((uint8_t)eax);
    *out_eax = t13;
    *out_edx = edx;
    t14 = (XI_AT(-20) EquipSetMenuSubA_do_player_can_use_item_gate(0u, t13, 0u, in_af, in_cf, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (uint32_t)(*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        edx = t15;
        goto L_1007f988;
    }
    edx = t15;
E_1007f97f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
L_1007f988:;
E_1007f988:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg3;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_lockstyleset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a18) cmd_lockstyleset(((a0) == 0x1007f8c6u ? 1u : (a0) == 0x1007f8d2u ? 2u : (a0) == 0x1007f8e3u ? 3u : (a0) == 0x1007f8ecu ? 4u : (a0) == 0x1007f8feu ? 5u : (a0) == 0x1007f903u ? 6u : (a0) == 0x1007f907u ? 7u : (a0) == 0x1007f915u ? 8u : (a0) == 0x1007f91eu ? 9u : (a0) == 0x1007f936u ? 10u : (a0) == 0x1007f946u ? 11u : (a0) == 0x1007f94bu ? 12u : (a0) == 0x1007f94fu ? 13u : (a0) == 0x1007f963u ? 14u : (a0) == 0x1007f96cu ? 15u : (a0) == 0x1007f97fu ? 16u : (a0) == 0x1007f988u ? 17u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
