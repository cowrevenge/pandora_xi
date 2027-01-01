/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce0f0 */
#define XI_TYPED
#include "YkFurniture_Close_101ce0f0.h"
#include "YkFurniture_CanBePut_101cebf0.h"

uint32_t YkFurniture_Close(struct o_101ce0f0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    struct o_101ce0f0_v7 *ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_101ce0f0_v7 **esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->f_2d = (uint8_t)1u;
    *out_edx = in_edx;
    t1 = (uint32_t)YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        if (((int32_t)self->f_6c) > 0)
        {
            eax = self->f_6c;
            esi = &self->a_70[0];
            edi = 0u;
        L_101ce10e:;
            if ((*esi) != 0)
            {
                ecx = *esi;
                *out_edx = edx;
                YkFurniture_Close((struct o_101ce0f0_0 *)ecx, (*out_edx), out_edx);
                t3 = (*out_edx);
                *esi = 0;
                edx = t3;
            }
            if (((int32_t)(edi + 1u)) < ((int32_t)self->f_6c))
            {
                eax = self->f_6c;
                esi = esi + (1);
                edi = edi + 1u;
                goto L_101ce10e;
            }
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_Close(a0, a1, a2, a3) YkFurniture_Close((struct o_101ce0f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
