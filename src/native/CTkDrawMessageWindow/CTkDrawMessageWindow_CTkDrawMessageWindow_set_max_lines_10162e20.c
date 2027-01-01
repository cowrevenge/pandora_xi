/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162e20 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines_10162e20.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

uint32_t CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(struct o_10162e00_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    if (((int16_t)arg1) > 24)
    {
        goto L_10162e37;
    }
    if (((int16_t)arg1) < 4)
    {
        goto L_10162e37;
    }
    self->f_4e = (uint16_t)((uint16_t)arg1);
L_10162e3d:;
    if (((int16_t)self->f_4e) < ((int16_t)self->f_50))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_4e;
        edx = in_edx;
        goto L_10162e4e;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_4e;
    if (self->f_58 != 0u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_58;
        goto L_10162e52;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_58;
L_10162e4e:;
    self->f_50 = (uint16_t)((uint16_t)eax);
L_10162e52:;
    reg_eax = eax;
    t1 = (uint32_t)CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)self);
    eax = t1;
    return eax;
L_10162e37:;
    self->f_4e = (uint16_t)0x18u;
    goto L_10162e3d;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines(a0, a1, a2, a3, a4) CTkDrawMessageWindow_CTkDrawMessageWindow_set_max_lines((struct o_10162e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
