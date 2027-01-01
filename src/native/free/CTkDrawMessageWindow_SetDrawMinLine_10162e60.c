/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162e60 */
#define XI_TYPED
#include "CTkDrawMessageWindow_SetDrawMinLine_10162e60.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

uint32_t CTkDrawMessageWindow_SetDrawMinLine(struct o_10162e00_0 *self, uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (self->f_58 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_58;
        goto L_10162e78;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_58;
    self->f_50 = (uint16_t)((uint16_t)arg1);
    reg_eax = (eax & 0xffff0000u) | ((uint16_t)arg1);
    t1 = (uint32_t)CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)self);
    eax = t1;
    return eax;
L_10162e78:;
    t2 = self->f_4e;
    self->f_50 = (uint16_t)((uint16_t)t2);
    reg_eax = eax;
    t3 = (uint32_t)CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)self);
    eax = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_SetDrawMinLine(a0, a1, a2, a3) CTkDrawMessageWindow_SetDrawMinLine((struct o_10162e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
