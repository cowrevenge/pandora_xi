/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a8e0 */
#define XI_TYPED
#include "DmsgText_ContainsChar_1025a8e0.h"
#include "DmsgText_GetCellCol0_10257970.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t DmsgText_ContainsChar(uint32_t pnx_entry, struct o_1025a8e0_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint8_t *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a8f9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a8fd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a90e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a917;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a91a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a923;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a92e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a931;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a937;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1025a93e;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_10669454 *)&g_10668c78.a_0[0].p_7dc));
        t1 = (DmsgText_GetCellCol0(0u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), ((uint8_t *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((*t1) == 0u)
    {
        edx = t3;
        goto L_1025a937;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    ebx = (uintptr_t)t1;
E_1025a8f9:;
    edi = 0u;
L_1025a8fd:;
E_1025a8fd:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (char_is_double_byte_lead((uint32_t)ebx + (uint32_t)edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = (uint32_t)ebx + (uint32_t)edi;
        goto L_1025a91a;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = (uint32_t)ebx + (uint32_t)edi;
E_1025a90e:;
    if (arg1->f_0_1 == (*((uint8_t *)esi)))
    {
        goto L_1025a93e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_0_1;
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
E_1025a917:;
    edi = (uint32_t)edi + 1u;
L_1025a931:;
E_1025a931:;
    if ((*(uint8_t *)(ebx + edi)) != 0u)
    {
        goto L_1025a8fd;
    }
L_1025a937:;
E_1025a937:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_1025a91a:;
E_1025a91a:;
    if (arg1->f_0_1 != (*((uint8_t *)esi)))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_0_1;
        goto L_1025a92e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_0_1;
E_1025a923:;
    if (arg1->f_1_1 == (*(uint8_t *)(ebx + edi + 1)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | arg1->f_1_1;
        goto L_1025a93e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(ebx + edi + 1));
    edx = ((uint32_t)edx & 0xffffff00u) | arg1->f_1_1;
L_1025a92e:;
E_1025a92e:;
    edi = (uint32_t)edi + 2u;
    goto L_1025a931;
L_1025a93e:;
E_1025a93e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_ContainsChar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) DmsgText_ContainsChar(((a0) == 0x1025a8f9u ? 1u : (a0) == 0x1025a8fdu ? 2u : (a0) == 0x1025a90eu ? 3u : (a0) == 0x1025a917u ? 4u : (a0) == 0x1025a91au ? 5u : (a0) == 0x1025a923u ? 6u : (a0) == 0x1025a92eu ? 7u : (a0) == 0x1025a931u ? 8u : (a0) == 0x1025a937u ? 9u : (a0) == 0x1025a93eu ? 10u : 0u), (struct o_1025a8e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
