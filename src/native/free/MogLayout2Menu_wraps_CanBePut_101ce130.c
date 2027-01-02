/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce130 */
#define XI_TYPED
#include "MogLayout2Menu_wraps_CanBePut_101ce130.h"
#include "YkFurniture_CanBePut_101cebf0.h"

uint32_t MogLayout2Menu_wraps_CanBePut(struct o_101ce130_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = self->f_c;
    t2 = (uint32_t)YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        ebp = t1;
    }
    else
    {
        edx = t3;
        ebp = t1;
        if (((int32_t)self->f_6c) > 0)
        {
            ebx = 0u;
            esi = (uintptr_t)(&self->p_70);
        L_101ce151:;
            if ((*((uint32_t *)esi)) != 0u)
            {
                ecx = *((uint32_t *)esi);
                *out_edx = edx;
                t4 = MogLayout2Menu_wraps_CanBePut((struct o_101ce130_0 *)ecx, (uint32_t)(*out_edx), out_edx);
                t5 = (uint32_t)(*out_edx);
                edx = t5;
                ebp = ebp + t4;
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_6c))
            {
                ebx = ebx + 1u;
                esi = (uintptr_t)(((uint32_t *)esi) + (1));
                goto L_101ce151;
            }
        }
    }
    return ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout2Menu_wraps_CanBePut(a0, a1, a2, a3) MogLayout2Menu_wraps_CanBePut((struct o_101ce130_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
