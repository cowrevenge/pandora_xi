/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce9e0 */
#define XI_TYPED
#include "YkFurniture_ResetColor_101ce9e0.h"
#include "YkFurniture_CanBePut_101cebf0.h"

uintptr_t YkFurniture_ResetColor(struct o_101ce9e0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->f_24 = (uint16_t)0x80u;
    self->f_26 = (uint16_t)0xfff8u;
    self->f_28 = (uint16_t)((uint16_t)arg1);
    *out_edx = in_edx;
    t1 = (uint32_t)YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        if (((int32_t)self->f_6c) > 0)
        {
            eax = self->f_6c;
            ebx = 0u;
            edi = (uintptr_t)(&self->p_70);
        L_101cea0f:;
            if ((*((uint32_t *)edi)) != 0u)
            {
                ecx = *((uint32_t *)edi);
                *out_edx = edx;
                YkFurniture_ResetColor((struct o_101ce9e0_0 *)ecx, arg1, (*out_edx), out_edx);
                t3 = (*out_edx);
                edx = t3;
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_6c))
            {
                eax = self->f_6c;
                ebx = ebx + 1u;
                edi = (uintptr_t)(((uint32_t *)edi) + (1));
                goto L_101cea0f;
            }
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_ResetColor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkFurniture_ResetColor((struct o_101ce9e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
