/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba5d0 */
#define XI_TYPED
#include "FsWordCategory_FsWordCategory_parse_eng_entries_101ba5d0.h"
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "fn_10313979_10313979.h"

uintptr_t FsWordCategory_FsWordCategory_parse_eng_entries(uint32_t pnx_entry, struct o_10077ba0_v22 *arg1, uint8_t *arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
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
    uint32_t t2;
    struct o_1007b710_v105 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba5de;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba601;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba610;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba61d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba62f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba634;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba639;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba63e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba64b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba658;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba665;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba674;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba681;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba687;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4.f_0;
            goto E_101ba6a3;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg1->f_0 != 0x40u)
    {
        loc_4 = in_esi;
        goto L_101ba6a3;
    }
E_101ba5de:;
    l_8.f_0 = 0x10u;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = (uintptr_t)(&arg1->p_2);
    *out_eax = (uintptr_t)(&arg_at_4);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&arg1->p_2);
        t1 = ((XI_AT(-20) fn_10313979((uintptr_t)(&arg1->p_2), (uintptr_t)(&arg_at_4), 0x10u, (*out_ebx), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if ((((uint32_t)((int8_t)arg1->f_1)) - 0x41u) > 0x18u)
    {
        loc_4 = in_esi;
        goto L_101ba6a3;
    }
    eax = t1;
    ecx = ((uint32_t)((int8_t)arg1->f_1)) - 0x41u;
E_101ba601:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_101ba61d;
        case 2:
            edx = 1u;
            goto L_101ba665;
        case 9:
            edx = 2u;
            goto L_101ba610;
        case 12:
            edx = 3u;
            goto L_101ba658;
        case 24:
            edx = 4u;
            goto L_101ba674;
        case 1:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 10:
            ;
        case 11:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            loc_4 = l_4.f_0;
            goto L_101ba6a3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101ba610:;
E_101ba610:;
    l_8.f_0 = eax;
    l_c.f_0 = 0x12u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t17 = StringPageDestroyAll(((void *)(*out_ecx)), eax, (*out_edx), 0x12u, eax, &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_ecx);
    eax = t17;
    ecx = t18;
L_101ba681:;
E_101ba681:;
    if (eax == 0)
    {
        loc_4 = l_4.f_0;
        goto L_101ba6a3;
    }
    edx = eax;
E_101ba687:;
    l_8.f_0 = in_edi;
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if ((uint32_t)zf)
        {
            break;
        }
    }
    t19 = l_4.f_0;
    *arg2 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    *out_ebx = in_ebx;
    *out_esi = t19;
    *out_edi = in_edi;
    return edx;
L_101ba61d:;
E_101ba61d:;
    l_8.f_0 = in_ebx;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_101ba639;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
E_101ba62f:;
    if (ecx == 2u)
    {
        goto L_101ba63e;
    }
E_101ba634:;
    if (ecx == 3u)
    {
        goto L_101ba63e;
    }
L_101ba639:;
E_101ba639:;
    if (((int32_t)ecx) > 1)
    {
        goto L_101ba64b;
    }
L_101ba63e:;
E_101ba63e:;
    l_8.f_0 = eax;
    l_c.f_0 = 0x14u;
    *out_eax = eax;
    *out_ecx = ecx;
    t13 = StringPageDestroyAll((void *)(*out_ecx), eax, (*out_edx), 0x14u, eax, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
    goto L_101ba681;
L_101ba64b:;
E_101ba64b:;
    l_8.f_0 = eax;
    l_c.f_0 = 0x15u;
    *out_eax = eax;
    *out_ecx = ecx;
    t15 = StringPageDestroyAll((void *)(*out_ecx), eax, (*out_edx), 0x15u, eax, &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_ecx);
    eax = t15;
    ecx = t16;
    goto L_101ba681;
L_101ba658:;
E_101ba658:;
    l_8.f_0 = eax;
    l_c.f_0 = 0x13u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t11 = StringPageDestroyAll(((void *)(*out_ecx)), eax, (*out_edx), 0x13u, eax, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
    goto L_101ba681;
L_101ba665:;
E_101ba665:;
    l_8.f_0 = eax;
    {
        l_8.f_0 = eax;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = ((XI_AT(-12) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t7;
        t9 = (MenuPanels_GetRowFirstCell(l_8.f_0, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
    goto L_101ba681;
L_101ba674:;
E_101ba674:;
    l_8.f_0 = eax;
    {
        l_8.f_0 = eax;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t3 = ((XI_AT(-12) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_1007b710_v105 *)pnx_callee_eax));
    }
    t4 = (*out_edx);
    *out_ecx = (uintptr_t)t3;
    t5 = FsWordCategory_do_GetCell((struct o_10076ff0_v2238 *)((struct o_1007b710_v105 *)(*out_ecx)), l_8.f_0, (*out_esi));
    t6 = (uintptr_t)((struct o_1007b710_v105 *)(*out_ecx));
    eax = t5;
    ecx = t6;
    goto L_101ba681;
L_101ba6a3:;
E_101ba6a3:;
    *out_ebx = in_ebx;
    *out_esi = loc_4;
    *out_edi = in_edi;
    return (uintptr_t)arg1;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_FsWordCategory_parse_eng_entries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a15) FsWordCategory_FsWordCategory_parse_eng_entries(((a0) == 0x101ba5deu ? 1u : (a0) == 0x101ba601u ? 2u : (a0) == 0x101ba610u ? 3u : (a0) == 0x101ba61du ? 4u : (a0) == 0x101ba62fu ? 5u : (a0) == 0x101ba634u ? 6u : (a0) == 0x101ba639u ? 7u : (a0) == 0x101ba63eu ? 8u : (a0) == 0x101ba64bu ? 9u : (a0) == 0x101ba658u ? 10u : (a0) == 0x101ba665u ? 11u : (a0) == 0x101ba674u ? 12u : (a0) == 0x101ba681u ? 13u : (a0) == 0x101ba687u ? 14u : (a0) == 0x101ba6a3u ? 15u : 0u), (struct o_10077ba0_v22 *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
