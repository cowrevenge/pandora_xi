/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103228dc */
#define XI_TYPED
#include "fix_grouping_103228dc.h"

void fix_grouping(uint32_t pnx_entry, struct o_10064440_0 *arg1, uintptr_t in_eax, struct o_10004f10_18 *in_ecx, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t machine_edx, uintptr_t *out_esi)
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
            goto E_103228e6;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103228e7;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103228eb;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103228ef;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103228f3;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103228f4;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103228fa;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            goto E_103228fb;
        case 9:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_103228fc;
        case 10:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_10322900;
        case 11:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_10322902;
        case 12:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_esi = l_4.f_0;
            goto E_10322911;
        default:
            break;
    }
E_103228dc:;
    if (arg1->f_0 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
    E_103228e6:;
        ecx = (uintptr_t)arg1;
        edx = in_edx;
    L_103228e7:;
    E_103228e7:;
        if (((int8_t)eax) < 48)
        {
            goto L_103228fc;
        }
    E_103228eb:;
        if (((int8_t)eax) > 57)
        {
            goto L_103228fc;
        }
    E_103228ef:;
        *((uint8_t *)ecx) = (uint8_t)((uint8_t)(((uint8_t)eax) - 0x30u));
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x30u));
    L_103228f3:;
    E_103228f3:;
        ecx = (uint32_t)ecx + 1u;
    L_103228f4:;
    E_103228f4:;
        if (((struct o_10064440_0 *)ecx)->f_0 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10064440_0 *)ecx)->f_0;
            goto L_103228e7;
        }
    E_103228fa:;
    }
E_103228fb:;
    return;
L_103228fc:;
E_103228fc:;
    if (((uint8_t)eax) != 0x3bu)
    {
        goto L_103228f3;
    }
E_10322900:;
    eax = (uintptr_t)((struct o_10064440_0 *)ecx);
L_10322902:;
E_10322902:;
    t1 = ((struct o_10004f10_v370 *)eax)[1].f_0;
    ((struct o_10004f10_v370 *)eax)->f_0 = (uint8_t)((uint8_t)t1);
    t2 = ((struct o_10004f10_v370 *)eax)[1].f_0;
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        edx = ((uint32_t)edx & 0xffffff00u) | t1;
        goto L_10322902;
    }
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    edx = ((uint32_t)edx & 0xffffff00u) | t1;
E_10322911:;
    goto L_103228f4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fix_grouping(a0, a1, a2, a3, a4, a5, a6, a7, a8) fix_grouping(((a0) == 0x103228e6u ? 1u : (a0) == 0x103228e7u ? 2u : (a0) == 0x103228ebu ? 3u : (a0) == 0x103228efu ? 4u : (a0) == 0x103228f3u ? 5u : (a0) == 0x103228f4u ? 6u : (a0) == 0x103228fau ? 7u : (a0) == 0x103228fbu ? 8u : (a0) == 0x103228fcu ? 9u : (a0) == 0x10322900u ? 10u : (a0) == 0x10322902u ? 11u : (a0) == 0x10322911u ? 12u : 0u), (struct o_10064440_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))
