/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210580 */
#define XI_TYPED
#include "YkWndShop_dtor_10210580.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndShop_dtor(uint32_t pnx_entry, struct o_10210310_0 *self, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10210310_0 *machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    struct o_100013c0_t3 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100013c0_t3 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10210596;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102105a2;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102105ad;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102105ba;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102105c6;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102105d5;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102105df;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102105ec;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102105f8;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102105ff;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1021060b;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1021061a;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10210625;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10210631;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1021063b;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10210647;
        default:
            break;
    }
    self->f_0 = (uintptr_t)c_1033bba0;
    if (g_1066450c == 0)
    {
        eax = in_eax;
        ecx = g_1066450c;
        edx = in_edx;
    }
    else
    {
        ecx = g_1066450c;
    E_10210596:;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        g_1066450c = 0u;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_102105a2:;
    if (g_10664518 != 0)
    {
        esi = g_10664518;
    E_102105ad:;
        t5 = (uintptr_t)((struct o_10210580_v91 *)esi)->f_8;
        ((struct o_10210580_v91 *)esi)->f_0 = (struct o_1020f960_v352 *)c_1033bb28;
        if (t5 == 0)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
        E_102105ba:;
            *out_eax = eax;
            t6 = (uint32_t)(XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t7 = (uint32_t)(*out_ecx);
            t8 = (uint32_t)(*out_edx);
            ((struct o_100030c0_v5 *)esi)->f_8 = 0u;
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    E_102105c6:;
        *out_eax = eax;
        t9 = (uint32_t)(XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t10 = (uint32_t)(*out_ecx);
        t11 = (uint32_t)(*out_edx);
        g_10664518 = 0u;
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_102105d5:;
    if (g_1066451c != 0)
    {
        esi = (uintptr_t)g_1066451c;
    E_102105df:;
        t12 = (uintptr_t)((struct o_10210580_v111 *)esi)->f_14;
        ((struct o_10210580_v111 *)esi)->f_0 = (struct o_101de290_v320 *)c_1033bafc;
        if (t12 != 0)
        {
            eax = t12;
        E_102105ec:;
            (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t13 = (uint32_t)(*out_ecx);
            t14 = (uint32_t)(*out_edx);
            ((struct o_10028cd0_v255 *)esi)->f_14 = 0u;
            ecx = t13;
            edx = t14;
        }
    E_102105f8:;
        if (((struct o_100030c0_v5 *)esi)->f_8 == 0u)
        {
            eax = ((struct o_100030c0_v5 *)esi)->f_8;
        }
        else
        {
            eax = ((struct o_100030c0_v5 *)esi)->f_8;
        E_102105ff:;
            *out_eax = eax;
            t15 = (uint32_t)(XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t16 = (uint32_t)(*out_ecx);
            t17 = (uint32_t)(*out_edx);
            ((struct o_100030c0_v5 *)esi)->f_8 = 0u;
            eax = t15;
            ecx = t16;
            edx = t17;
        }
    E_1021060b:;
        *out_eax = (uint32_t)eax;
        t18 = (uint32_t)(XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t19 = (uint32_t)(*out_edx);
        g_1066451c = 0;
        eax = t18;
        edx = t19;
    }
E_1021061a:;
    if (g_10664510 != 0)
    {
        ecx = (uintptr_t)g_10664510;
    E_10210625:;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        t20 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t21 = XI_CALL_AT(-8, (uintptr_t)t20->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t22 = (*out_edx);
        g_10664510 = 0;
        eax = t21;
        edx = t22;
    }
E_10210631:;
    if (g_10664514 != 0)
    {
        ecx = (uintptr_t)g_10664514;
    E_1021063b:;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t23 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t24 = XI_CALL_AT(-8, (uintptr_t)t23->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t25 = (*out_edx);
        g_10664514 = 0;
        eax = t24;
        edx = t25;
    }
E_10210647:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, (uint32_t)(*out_esi), (uint32_t)(*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) YkWndShop_dtor(((a0) == 0x10210596u ? 1u : (a0) == 0x102105a2u ? 2u : (a0) == 0x102105adu ? 3u : (a0) == 0x102105bau ? 4u : (a0) == 0x102105c6u ? 5u : (a0) == 0x102105d5u ? 6u : (a0) == 0x102105dfu ? 7u : (a0) == 0x102105ecu ? 8u : (a0) == 0x102105f8u ? 9u : (a0) == 0x102105ffu ? 10u : (a0) == 0x1021060bu ? 11u : (a0) == 0x1021061au ? 12u : (a0) == 0x10210625u ? 13u : (a0) == 0x10210631u ? 14u : (a0) == 0x1021063bu ? 15u : (a0) == 0x10210647u ? 16u : 0u), (struct o_10210310_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10210310_0 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
