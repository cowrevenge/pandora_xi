/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f750 */
#define XI_TYPED
#include "SpellListMenu_OnKeyDown_1013f750.h"
#include "KaMenuMagicOpenMenu_1022b220.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t SpellListMenu_OnKeyDown(void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013f7c7;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 7u)
    {
        goto L_1013f7a0;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1013f76f;
        case 1:
            goto L_1013f776;
        case 4:
            goto L_1013f77d;
        case 3:
            goto L_1013f784;
        case 5:
            goto L_1013f78b;
        case 6:
            goto L_1013f792;
        case 7:
            goto L_1013f799;
        case 2:
            esi = 5u;
            goto L_1013f7a2;
        default:
            XI_TRAP(0x13f768u, "switch");
    }
    return 0;
L_1013f76f:;
    esi = 1u;
L_1013f7a2:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = player_can_use_item_gate();
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1013f7bc;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_esi = esi;
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((XI_AT(-20) KaMenuMagicOpenMenu(esi, 1u, 0u, 0u, 0u, 0u, edx, esi, 0u)), 0u);
    t6 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
L_1013f776:;
    esi = 2u;
    goto L_1013f7a2;
L_1013f77d:;
    esi = 3u;
    goto L_1013f7a2;
L_1013f784:;
    esi = 4u;
    goto L_1013f7a2;
L_1013f78b:;
    esi = 6u;
    goto L_1013f7a2;
L_1013f792:;
    esi = 7u;
    goto L_1013f7a2;
L_1013f799:;
    esi = 8u;
    goto L_1013f7a2;
L_1013f7a0:;
    esi = 0u;
    goto L_1013f7a2;
L_1013f7bc:;
    *out_esi = esi;
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((XI_AT(-20) KaMenuMagicOpenMenu(esi, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u)), 0u);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
L_1013f7c7:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SpellListMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) SpellListMenu_OnKeyDown((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
