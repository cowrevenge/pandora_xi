/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0d20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemCtrlUse_slot_accepts_item_101f0d20.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "KmItem_fn_101cc3e0_101cc3e0.h"

uint32_t YkWndItemCtrlUse_slot_accepts_item(uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (((uint8_t)arg2) >= 0x51u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f0e0b;
    }
    if (arg4 == 0u)
    {
        eax = arg4;
        edx = in_edx;
        goto L_101f0e0b;
    }
    if (((uint32_t)arg1 - 0xau) > 6u)
    {
        ecx = (uintptr_t)g_10666e4c;
        goto L_101f0d8b;
    }
    switch ((uint32_t)arg1 - 10u)
    {
        case 0:
            goto L_101f0d55;
        case 1:
            goto L_101f0d5d;
        case 2:
            goto L_101f0d65;
        case 3:
            goto L_101f0d6d;
        case 4:
            goto L_101f0d75;
        case 5:
            goto L_101f0d7d;
        case 6:
            goto L_101f0d85;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101f0d55:;
    ecx = g_10666e50;
L_101f0d8b:;
    if ((*(uint8_t *)((unsigned char *)ecx + XI_BY(0x7c, 0x94) + ((uint8_t)arg2) * XI_BY(24, 28))) != ((uint8_t)arg2))
    {
        eax = ((((uint8_t)arg2) * 3u) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)ecx + XI_BY(0x7c, 0x94) + ((uint8_t)arg2) * XI_BY(24, 28)));
        edx = in_edx;
        goto L_101f0e0b;
    }
    eax = ((((uint8_t)arg2) * 3u) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)ecx + XI_BY(0x7c, 0x94) + ((uint8_t)arg2) * XI_BY(24, 28)));
    esi = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x6c, 0x80) + ((uint8_t)arg2) * XI_BY(24, 28)));
    if ((*(uint16_t *)((unsigned char *)esi + XI_BY(0x14, 0x18))) != ((uint16_t)arg3))
    {
        edx = in_edx;
        goto L_101f0e0b;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | (*(uint16_t *)((unsigned char *)esi + XI_BY(0x14, 0x18)));
    *out_edx = in_edx;
    t2 = KmItem_fn_101cc3e0(eax, out_ecx, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101f0e0b;
    }
    edx = t3;
    if ((*(uint32_t *)((unsigned char *)esi + XI_BY(0x4, 0x8))) != 8u)
    {
        eax = *(uint32_t *)((unsigned char *)esi + XI_BY(0x4, 0x8));
        goto L_101f0dc5;
    }
    eax = *(uint32_t *)((unsigned char *)esi + XI_BY(0x4, 0x8));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101f0d5d:;
    ecx = g_10666e54;
    goto L_101f0d8b;
L_101f0d65:;
    ecx = (uintptr_t)g_10666e58;
    goto L_101f0d8b;
L_101f0d6d:;
    ecx = g_10666e5c;
    goto L_101f0d8b;
L_101f0d75:;
    ecx = g_10666e60;
    goto L_101f0d8b;
L_101f0d7d:;
    ecx = (uintptr_t)g_10666e64;
    goto L_101f0d8b;
L_101f0d85:;
    ecx = g_10666e68;
    goto L_101f0d8b;
L_101f0dc5:;
    if (eax == 0x16u)
    {
        goto L_101f0de7;
    }
    if (eax == 0x17u)
    {
        goto L_101f0de7;
    }
    *out_ebx = arg2;
    t4 = (uint32_t)CTkEquip_IsEquipment(g_105781a8, arg2, arg1, (*out_ebx), edx, &pnx_callee_ebx, out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        goto L_101f0def;
    }
    eax = t4;
    edx = t5;
    if ((*(uint8_t *)((unsigned char *)esi + XI_BY(0x11, 0x15))) == 0u)
    {
        goto L_101f0def;
    }
    eax = (eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)esi + XI_BY(0x11, 0x15)));
L_101f0de7:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101f0def:;
    if ((*(uint32_t *)((unsigned char *)esi + XI_BY(0x4, 0x8))) == 5u)
    {
        eax = *(uint32_t *)((unsigned char *)esi + XI_BY(0x4, 0x8));
        goto L_101f0e0b;
    }
    eax = *(uint32_t *)((unsigned char *)esi + XI_BY(0x4, 0x8));
    if (eax == 4u)
    {
        goto L_101f0e0b;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return ((eax >> 0xau) & 0xffffff00u) | (((*(uint16_t *)((unsigned char *)esi + XI_BY(0x12, 0x16))) >> 0xau) & 1u);
L_101f0e0b:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlUse_slot_accepts_item(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YkWndItemCtrlUse_slot_accepts_item((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
