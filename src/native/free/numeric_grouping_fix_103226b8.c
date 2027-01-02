/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103226b8 */
#define XI_TYPED
#include "numeric_grouping_fix_103226b8.h"

uintptr_t numeric_grouping_fix(uint32_t pnx_entry, struct o_10067de0_1 *arg1, uintptr_t in_eax, struct o_10004f10_18 *in_ecx, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t machine_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            in_edx = machine_edx;
            goto E_103226c2;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226c3;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226c7;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226cb;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226cf;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226d0;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226d6;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            goto E_103226d7;
        case 9:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226d8;
        case 10:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226dc;
        case 11:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226de;
        case 12:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103226ed;
        default:
            break;
    }
    if (arg1->f_0 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
    E_103226c2:;
        ecx = (uintptr_t)arg1;
        edx = in_edx;
    L_103226c3:;
    E_103226c3:;
        if (((int8_t)eax) < 48)
        {
            goto L_103226d8;
        }
    E_103226c7:;
        if (((int8_t)eax) > 57)
        {
            goto L_103226d8;
        }
    E_103226cb:;
        *((uint8_t *)ecx) = (uint8_t)((uint8_t)(((uint8_t)eax) - 0x30u));
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x30u));
    L_103226cf:;
    E_103226cf:;
        ecx = (uint32_t)ecx + 1u;
    L_103226d0:;
    E_103226d0:;
        if (((struct o_10067de0_1 *)ecx)->f_0 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10067de0_1 *)ecx)->f_0;
            goto L_103226c3;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10067de0_1 *)ecx)->f_0;
    E_103226d6:;
    }
E_103226d7:;
    return eax;
L_103226d8:;
E_103226d8:;
    if (((uint8_t)eax) != 0x3bu)
    {
        goto L_103226cf;
    }
E_103226dc:;
    eax = (uintptr_t)((struct o_10067de0_1 *)ecx);
L_103226de:;
E_103226de:;
    t1 = ((struct o_10004f10_v370 *)eax)[1].f_0;
    ((struct o_10004f10_v370 *)eax)->f_0 = (uint8_t)((uint8_t)t1);
    t2 = ((struct o_10004f10_v370 *)eax)[1].f_0;
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        edx = ((uint32_t)edx & 0xffffff00u) | t1;
        goto L_103226de;
    }
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    edx = ((uint32_t)edx & 0xffffff00u) | t1;
E_103226ed:;
    goto L_103226d0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define numeric_grouping_fix(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)numeric_grouping_fix(((a0) == 0x103226c2u ? 1u : (a0) == 0x103226c3u ? 2u : (a0) == 0x103226c7u ? 3u : (a0) == 0x103226cbu ? 4u : (a0) == 0x103226cfu ? 5u : (a0) == 0x103226d0u ? 6u : (a0) == 0x103226d6u ? 7u : (a0) == 0x103226d7u ? 8u : (a0) == 0x103226d8u ? 9u : (a0) == 0x103226dcu ? 10u : (a0) == 0x103226deu ? 11u : (a0) == 0x103226edu ? 12u : 0u), (struct o_10067de0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
