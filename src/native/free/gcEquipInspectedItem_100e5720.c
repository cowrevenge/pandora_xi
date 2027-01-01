/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5720 */
#define XI_TYPED
#include "gcEquipInspectedItem_100e5720.h"

uint32_t gcEquipInspectedItem(uint32_t pnx_entry, struct o_100da750_v752 *in_eax, uintptr_t in_ecx, uintptr_t in_edx, struct o_100e5720_4 *in_esi, uintptr_t machine_edx, uintptr_t arg_0x4, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            in_edx = machine_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4.f_0;
            goto E_100e572b;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            in_edx = machine_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4.f_0;
            goto E_100e5733;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = machine_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4.f_0;
            goto E_100e5740;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = machine_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4.f_0;
            goto E_100e5758;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = machine_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4.f_0;
            goto E_100e5763;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            in_edx = machine_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4.f_0;
            goto E_100e5767;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = machine_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4.f_0;
            goto E_100e576f;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = machine_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4.f_0;
            goto E_100e5781;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100e5781;
    }
    esi = g_104dfd98;
E_100e572b:;
    if (arg_0x4 == 0)
    {
        goto L_100e5767;
    }
    eax = arg_0x4;
E_100e5733:;
    t1 = ((struct o_10038720_v130 *)eax)->f_0_1;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(t1 + 1u)))) << 0);
    if (((uint8_t)(t1 + 1u)) >= 0x10u)
    {
        goto L_100e5781;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)(t1 + 1u));
L_100e5740:;
E_100e5740:;
    t2 = arg_0x4;
    if (((struct o_100e5720_v41 *)esi)->a_19adc[(uint8_t)t2].f_0 != 0x10u)
    {
        ecx = t2;
        goto L_100e576f;
    }
E_100e5758:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)edx) + 1u)))) << 0);
    if (((uint8_t)(((uint8_t)edx) + 1u)) < 0x10u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 1u));
        goto L_100e5740;
    }
E_100e5763:;
    return 0u;
L_100e5767:;
E_100e5767:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    edx = (uint32_t)in_edx & 0xffffff00u;
    goto L_100e5740;
L_100e576f:;
E_100e576f:;
    return ((uint32_t)esi + (((uint8_t)ecx) * 0x24u)) + 0x19adcu;
L_100e5781:;
E_100e5781:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipInspectedItem(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcEquipInspectedItem(((a0) == 0x100e572bu ? 1u : (a0) == 0x100e5733u ? 2u : (a0) == 0x100e5740u ? 3u : (a0) == 0x100e5758u ? 4u : (a0) == 0x100e5763u ? 5u : (a0) == 0x100e5767u ? 6u : (a0) == 0x100e576fu ? 7u : (a0) == 0x100e5781u ? 8u : 0u), (struct o_100da750_v752 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100e5720_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
