/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f66b0 */
#define XI_TYPED
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

uintptr_t menu_roomlist_fn_101f66b0(struct o_101f66b0_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = self->f_1e;
    t2 = self->f_18;
    t3 = self->f_20;
    self->f_1c = (uint16_t)((uint16_t)((((uint32_t)in_eax & 0xffff0000u) | t1) + (((uint32_t)in_edx & 0xffff0000u) | t2)));
    if (((int16_t)((((uint32_t)in_eax & 0xffff0000u) | t1) + (((uint32_t)in_edx & 0xffff0000u) | t2))) <= ((int16_t)t3))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | t1;
        edx = ((uint32_t)in_edx & 0xffff0000u) | t2;
        self->f_1a = (uint16_t)((uint16_t)eax);
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | t1;
        edx = ((uint32_t)in_edx & 0xffff0000u) | t2;
        edi = ((uint32_t)in_edi & 0xffff0000u) | t3;
        self->f_1c = (uint16_t)((uint16_t)edi);
        self->f_1a = (uint16_t)((uint16_t)(((uint32_t)eax) - edx));
        if (((int16_t)(((uint32_t)eax) - edx)) >= 0)
        {
            eax = ((uint32_t)eax) - edx;
        }
        else
        {
            eax = ((uint32_t)eax) - edx;
            self->f_1a = (uint16_t)0u;
        }
    }
    if (((int16_t)((uintptr_t)self->f_22)) < 0)
    {
        self->f_22 = (uint16_t)0u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101f66b0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
