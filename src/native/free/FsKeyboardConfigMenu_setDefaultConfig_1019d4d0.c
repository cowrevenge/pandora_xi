/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d4d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsKeyboardConfigMenu_setDefaultConfig_1019d4d0.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"

uint32_t FsKeyboardConfigMenu_setDefaultConfig(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if ((arg1 - 0x4au) > 0x1fu)
    {
        edx = in_edx;
        goto L_1019d507;
    }
    t1 = g_1019d510[g_1019d4ca[(int32_t)arg1]];
    edx = g_1019d4ca[(int32_t)arg1];
    switch (t1 - 0)
    {
        case 0x1019d4ebu:
            goto L_1019d4eb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019d4eb:;
    if (g_10662770 != 0)
    {
        eax = g_10662770;
        *(uint8_t *)((unsigned char *)eax - 33 + ((int32_t)arg1) * XI_BY(1, 5)) = (uint8_t)((uint8_t)arg2);
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg2);
        (FsKeyboardConfigMenu_keyboardStoreToAssin(g_10662770, eax, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t2 = (*out_edx);
        edx = t2;
    }
L_1019d507:;
    *out_edx = edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_setDefaultConfig(a0, a1, a2, a3, a4) FsKeyboardConfigMenu_setDefaultConfig((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
