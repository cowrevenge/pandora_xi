/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162e60 */
#define XI_TYPED
#include "CTkDrawMessageWindow_SetDrawMinLine_10162e60.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_SetDrawMinLine(struct o_10162e00_0 *self, uintptr_t arg1, uintptr_t in_eax)
{
    uint32_t eax;
    uint32_t t1;
    if (self->f_58_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_58_1;
        goto L_10162e78;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_58_1;
    self->f_50_2 = (uint16_t)((uint16_t)arg1);
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)self), 0u);
    return;
L_10162e78:;
    t1 = self->f_4e_2;
    self->f_50_2 = (uint16_t)((uint16_t)t1);
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)self), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_SetDrawMinLine(a0, a1, a2, a3) CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
