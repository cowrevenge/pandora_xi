/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118c10 */
#define XI_TYPED
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"

uintptr_t CTkMenuCtrlData_IsOnWindow(struct o_10118c10_0 *self, struct o_10118c10_1 *arg1)
{
    uintptr_t eax;
    if (((int16_t)self->f_3c) > ((int32_t)arg1->f_4))
    {
        eax = arg1->f_4;
        goto L_10118c40;
    }
    eax = arg1->f_4;
    if (((int16_t)self->f_40) < ((int32_t)eax))
    {
        goto L_10118c40;
    }
    if (((int16_t)self->f_3a) > ((int32_t)arg1->f_0))
    {
        eax = arg1->f_0;
        goto L_10118c40;
    }
    eax = arg1->f_0;
    if (((int16_t)self->f_3e) < ((int32_t)eax))
    {
        goto L_10118c40;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10118c40:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_IsOnWindow(a0, a1) ((uint32_t)(uintptr_t)CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)(uintptr_t)(a0), (struct o_10118c10_1 *)(uintptr_t)(a1)))
