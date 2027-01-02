/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10314f31 */
#define XI_TYPED
#include "fn_10314f31_10314f31.h"
#include "free_loctotime_t_10319c9b_10319c9b.h"

void fn_10314f31(uint32_t pnx_entry, void *self, struct o_10005a40_v6732 *arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_101774e0_16 *)(uintptr_t)(xi_my + (-208)))
#define l_24 (*(struct o_10314f31_v165 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_n21790 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_101774e0_16 l_d0;
    struct o_10314f31_v165 l_24;
    struct o_n21790 l_14;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_109b26b0 *edi;
    uintptr_t edx;
    struct o_10314f31_v165 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10314f44;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314f4e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314f5b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314f68;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314f75;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314f82;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314f8f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314f96;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fa3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fa8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fad;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fb4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fba;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fbf;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fc3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fc6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fdb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10314fff;
        case 19:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10315009;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1031500b;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_d4.f_0 = (uintptr_t)(&l_14);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-208, (uintptr_t)g_1032919c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_14));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10314f44:;
    l_d4.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = XI_CALL_AT(-208, (uintptr_t)g_10329280, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_24));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10314f4e:;
    if ((*((uint16_t *)&l_24.p_a)) != g_109b26ba)
    {
        goto L_10314f96;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)&l_24.p_a));
E_10314f5b:;
    if ((*((uint16_t *)&l_24.p_8)) != g_109b26b8)
    {
        goto L_10314f96;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)&l_24.p_8));
E_10314f68:;
    if ((*((uint16_t *)&l_24.p_6)) != g_109b26b6)
    {
        goto L_10314f96;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)&l_24.p_6));
E_10314f75:;
    if ((*((uint16_t *)((unsigned char *)&l_24.f_0_4 + 2))) != (*((uint16_t *)((unsigned char *)&g_109b26b0.f_0_4 + 2))))
    {
        goto L_10314f96;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&l_24.f_0_4 + 2)));
E_10314f82:;
    if (l_24.f_0_2 != g_109b26b0.f_0_2)
    {
        goto L_10314f96;
    }
E_10314f8f:;
    eax = g_109b26a8;
L_10314fdb:;
E_10314fdb:;
    l_d4.f_0 = eax;
    t9 = *((uint16_t *)&l_14.p_c);
    l_d8.f_0 = t9;
    t10 = *((uint16_t *)&l_14.p_a);
    l_dc.f_0 = t10;
    t11 = *((uint16_t *)&l_14.p_8);
    l_e0.f_0 = t11;
    t12 = *((uint16_t *)&l_14.p_6);
    l_e4.f_0 = t12;
    t13 = *((uint16_t *)&l_14.p_2);
    l_e8.f_0 = t13;
    t14 = l_14.f_0;
    l_ec.f_0 = t14;
    {
        pnx_callee_eax = t14;
        t15 = (XI_AT(-240) free_loctotime_t_10319c9b(0u, (void *)ecx, t11, t10, t9, eax, t13, t12, (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), t14, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t15;
E_10314fff:;
    if (arg1 != 0)
    {
    E_10315009:;
        arg1->f_0 = eax;
    }
E_1031500b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_4.f_0;
    return;
L_10314f96:;
E_10314f96:;
    l_d4.f_0 = (uintptr_t)(&l_d0);
    *out_eax = (uintptr_t)(&l_d0);
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = XI_CALL_AT(-208, (uintptr_t)g_10329284, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_d0));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10314fa3:;
    if (eax == 0xffffffffu)
    {
    E_10314fc3:;
        eax = 0xffffffffu;
    }
    else
    {
    E_10314fa8:;
        if (eax != 2u)
        {
            goto L_10314fbf;
        }
    E_10314fad:;
        if ((*((uint16_t *)&l_d0.p_9a)) == 0u)
        {
            goto L_10314fbf;
        }
    E_10314fb4:;
        if (((struct o_100013c0_t3 *)&l_d0.p_a8)->f_0 == 0u)
        {
            goto L_10314fbf;
        }
    E_10314fba:;
        l_d4.f_0 = 1u;
        eax = 1u;
    }
L_10314fc6:;
E_10314fc6:;
    l_d4.f_0 = in_esi;
    l_d8.f_0 = in_edi;
    esi = &l_24;
    edi = &g_109b26b0;
    edi->f_0_4 = esi->f_0_4;
    edi->f_0_4 = esi->f_0_4;
    edi->f_0_4 = esi->f_0_4;
    edi->f_0_4 = esi->f_0_4;
    g_109b26a8 = eax;
    goto L_10314fdb;
L_10314fbf:;
E_10314fbf:;
    eax = 0u;
    goto L_10314fc6;
    return;
}

#undef l_14
#undef l_24
#undef l_4
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10314f31(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) fn_10314f31(((a0) == 0x10314f44u ? 1u : (a0) == 0x10314f4eu ? 2u : (a0) == 0x10314f5bu ? 3u : (a0) == 0x10314f68u ? 4u : (a0) == 0x10314f75u ? 5u : (a0) == 0x10314f82u ? 6u : (a0) == 0x10314f8fu ? 7u : (a0) == 0x10314f96u ? 8u : (a0) == 0x10314fa3u ? 9u : (a0) == 0x10314fa8u ? 10u : (a0) == 0x10314fadu ? 11u : (a0) == 0x10314fb4u ? 12u : (a0) == 0x10314fbau ? 13u : (a0) == 0x10314fbfu ? 14u : (a0) == 0x10314fc3u ? 15u : (a0) == 0x10314fc6u ? 16u : (a0) == 0x10314fdbu ? 17u : (a0) == 0x10314fffu ? 18u : (a0) == 0x10315009u ? 19u : (a0) == 0x1031500bu ? 20u : 0u), (void *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
