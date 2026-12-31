/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101624b0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_101624b0_101624b0.h"

uintptr_t CTkDrawMessageWindow_fn_101624b0(struct o_101624b0_0 *self)
{
    uintptr_t eax = 0u;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = (uint32_t)self->a_0_148[0].f_34 - ((uint32_t)((int16_t)((uintptr_t)self->f_54_2)));
    t2 = self->f_54_2;
    self->a_0_148[0].f_34 = t1;
    if (((int32_t)t1) >= ((int32_t)(((uint32_t)((int16_t)((uintptr_t)self->f_50_2))) * ((uint32_t)((int16_t)t2)))))
    {
        edi = (uint32_t)((int16_t)t2);
    }
    else
    {
        eax = ((uint32_t)((int16_t)((uintptr_t)self->f_50_2))) * ((uint32_t)((int16_t)t2));
        edi = (uint32_t)((int16_t)t2);
        self->a_0_148[0].f_34 = eax;
    }
    t3 = self->a_0_148[0].f_34;
    t4 = xi_divs((uint32_t)t3, edi);
    t5 = xi_mods((uint32_t)t3, edi);
    if (t5 != 0u)
    {
        edx = t5;
        esi = t3;
        t6 = (edi + (uint32_t)esi) - edx;
        self->a_0_148[0].f_34 = t6;
    }
    t7 = (uint32_t)self->a_0_148[0].f_3c - 0x14u;
    t8 = self->a_0_148[0].f_3c;
    self->a_0_148[0].f_3c = t7;
    if (((int32_t)((uint32_t)t8 - 0x14u)) >= 0)
    {
        eax = t7;
    }
    else
    {
        eax = t7;
        self->a_0_148[0].f_3c = 0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_101624b0(a0) ((uint32_t)(uintptr_t)CTkDrawMessageWindow_fn_101624b0((struct o_101624b0_0 *)(uintptr_t)(a0)))
