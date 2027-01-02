/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebc00 */
#define XI_TYPED
#include "gcItemTradeMyListGet_100ebc00.h"

uint32_t gcItemTradeMyListGet(uint32_t pnx_entry, struct o_10005a40_v6732 *arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t machine_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc0a;
        case 2:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc0d;
        case 3:
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc15;
        case 4:
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc18;
        case 5:
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc28;
        case 6:
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc2b;
        case 7:
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc62;
        case 8:
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc65;
        case 9:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc76;
        case 10:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (uint32_t)(*out_edx);
            goto E_100ebc79;
        default:
            break;
    }
    if (g_104dfd98 != 0)
    {
        edx = g_104dfd98;
        goto L_100ebc0d;
    }
    edx = g_104dfd98;
E_100ebc0a:;
    *out_edx = edx;
    return in_eax & 0xffffff00u;
L_100ebc0d:;
E_100ebc0d:;
    if (((uint8_t)arg2) < 0xau)
    {
        goto L_100ebc18;
    }
E_100ebc15:;
    *out_edx = edx;
    return arg2 & 0xffffff00u;
L_100ebc18:;
E_100ebc18:;
    if (((struct o_100ebc00_v29 *)edx)->a_194c4[(uint8_t)arg2].f_0 != 0u)
    {
        goto L_100ebc2b;
    }
E_100ebc28:;
    *out_edx = edx;
    return 0u;
L_100ebc2b:;
E_100ebc2b:;
    esi = (uintptr_t)(&((struct o_100ebc00_v32 *)edx)->a_9868[((struct o_100ebc00_v32 *)edx)->a_194c4[(uint8_t)arg2].f_2]);
    edi = (uintptr_t)(&g_104ca400);
    ecx = 0xbu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (g_104ca400 == ((struct o_100ebc00_v32 *)edx)->a_194c4[(uint8_t)arg2].f_0)
    {
        goto L_100ebc65;
    }
E_100ebc62:;
    *out_edx = edx;
    return 0u;
L_100ebc65:;
E_100ebc65:;
    if (g_104ca404 >= ((struct o_100ebc00_v46 *)edx)->a_194c0[(uint8_t)arg2].f_0)
    {
        eax = ((struct o_100ebc00_v46 *)edx)->a_194c0[(uint8_t)arg2].f_0;
        goto L_100ebc79;
    }
    eax = ((struct o_100ebc00_v46 *)edx)->a_194c0[(uint8_t)arg2].f_0;
E_100ebc76:;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100ebc79:;
E_100ebc79:;
    g_104ca404 = eax;
    arg1->f_0 = (uintptr_t)(&g_104ca400);
    *out_edx = (uintptr_t)arg1;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTradeMyListGet(a0, a1, a2, a3, a4, a5, a6, a7) gcItemTradeMyListGet(((a0) == 0x100ebc0au ? 1u : (a0) == 0x100ebc0du ? 2u : (a0) == 0x100ebc15u ? 3u : (a0) == 0x100ebc18u ? 4u : (a0) == 0x100ebc28u ? 5u : (a0) == 0x100ebc2bu ? 6u : (a0) == 0x100ebc62u ? 7u : (a0) == 0x100ebc65u ? 8u : (a0) == 0x100ebc76u ? 9u : (a0) == 0x100ebc79u ? 10u : 0u), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
