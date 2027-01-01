/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129490 */
#define XI_TYPED
#include "CTkMsgWinData_SetLogModeCnt_10129490.h"

void CTkMsgWinData_SetLogModeCnt(struct o_10129490_0 *self, uintptr_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    if (((uint8_t)arg1) > 0xau)
    {
        goto L_1012959d;
    }
    switch ((uint32_t)((uint8_t)arg1))
    {
        case 1:
            goto L_101294a9;
        case 2:
            goto L_101294c6;
        case 7:
            goto L_101294e3;
        case 9:
            goto L_10129500;
        case 10:
            goto L_1012951d;
        case 6:
            goto L_10129536;
        case 3:
            goto L_1012954f;
        case 4:
            goto L_10129568;
        case 5:
            goto L_10129581;
        case 0:
            ;
        case 8:
            goto L_1012959d;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101294a9:;
    if (self->f_64023 == arg2)
    {
        goto L_1012959d;
    }
    self->f_64023 = (uint8_t)((uint8_t)arg2);
    return;
L_101294c6:;
    if (self->f_64024 == arg2)
    {
        goto L_1012959d;
    }
    self->f_64024 = (uint8_t)((uint8_t)arg2);
    return;
L_101294e3:;
    if (self->f_64025 == arg2)
    {
        goto L_1012959d;
    }
    self->f_64025 = (uint8_t)((uint8_t)arg2);
    return;
L_10129500:;
    if (self->f_64028 == arg2)
    {
        goto L_1012959d;
    }
    self->f_64028 = (uint8_t)((uint8_t)arg2);
    return;
L_1012951d:;
    if (self->f_64029 == arg2)
    {
        goto L_1012959d;
    }
    self->f_64029 = (uint8_t)((uint8_t)arg2);
    return;
L_10129536:;
    if (self->f_64027 == arg2)
    {
        goto L_1012959d;
    }
    self->f_64027 = (uint8_t)((uint8_t)arg2);
    return;
L_1012954f:;
    if (self->f_64020 == arg2)
    {
        goto L_1012959d;
    }
    self->f_64020 = (uint8_t)((uint8_t)arg2);
    return;
L_10129568:;
    if (self->f_64022 == arg2)
    {
        goto L_1012959d;
    }
    self->f_64022 = (uint8_t)((uint8_t)arg2);
    return;
L_10129581:;
    self->f_64021 = (uint8_t)((uint8_t)arg2);
    if ((uint8_t)arg2 != arg2)
    {
        self->f_64021 = (uint8_t)((uint8_t)arg2);
    }
L_1012959d:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_SetLogModeCnt(a0, a1, a2) CTkMsgWinData_SetLogModeCnt((struct o_10129490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
