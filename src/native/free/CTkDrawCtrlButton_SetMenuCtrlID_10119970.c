/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119970 */
#define XI_TYPED
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"

uintptr_t CTkDrawCtrlButton_SetMenuCtrlID(struct o_10119970_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if ((uint32_t)arg1 > 0x10u)
    {
        edx = in_edx;
        goto L_10119a0b;
    }
    t1 = g_10119a10[g_10119a30[(int32_t)((uint32_t)arg1)]];
    edx = g_10119a30[(int32_t)((uint32_t)arg1)];
    switch (t1 - 0)
    {
        case 0x1011998cu:
            goto L_1011998c;
        case 0x1011999bu:
            goto L_1011999b;
        case 0x101199abu:
            goto L_101199ab;
        case 0x101199bbu:
            goto L_101199bb;
        case 0x101199cfu:
            goto L_101199cf;
        case 0x101199e3u:
            goto L_101199e3;
        case 0x101199f7u:
            goto L_101199f7;
        case 0x10119a0bu:
            goto L_10119a0b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1011998c:;
    t2 = self->f_18;
    self->f_28 = (uint16_t)0u;
    self->f_10 = t2;
    *out_edx = (uint32_t)edx;
    return t2;
L_1011999b:;
    self->f_28 = (uint16_t)2u;
    self->f_10 = 1u;
    *out_edx = (uint32_t)edx;
    return arg1;
L_101199ab:;
    self->f_10 = 3u;
    self->f_28 = (uint16_t)0u;
    *out_edx = (uint32_t)edx;
    return arg1;
L_101199bb:;
    self->f_28 = (uint16_t)0u;
    self->f_10 = 0xbu;
    self->f_18 = 0xbu;
    *out_edx = (uint32_t)edx;
    return 0xbu;
L_101199cf:;
    self->f_28 = (uint16_t)0u;
    self->f_10 = 5u;
    self->f_18 = 5u;
    *out_edx = (uint32_t)edx;
    return 5u;
L_101199e3:;
    self->f_28 = (uint16_t)0u;
    self->f_10 = 0xfu;
    self->f_18 = 0xfu;
    *out_edx = (uint32_t)edx;
    return 0xfu;
L_101199f7:;
    self->f_10 = 0x10u;
    self->f_18 = 0x10u;
    self->f_28 = (uint16_t)0u;
L_10119a0b:;
    *out_edx = edx;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlButton_SetMenuCtrlID(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkDrawCtrlButton_SetMenuCtrlID((struct o_10119970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
