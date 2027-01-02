/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cea30 */
#define XI_TYPED
#include "FurnitureLocatedInfo_GetGridFurniture_101cea30.h"

uint32_t FurnitureLocatedInfo_GetGridFurniture(struct o_101cea30_0 *self, uintptr_t arg1)
{
    uint32_t in_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)self->f_6c) >= 32)
    {
        eax = in_eax;
    }
    else
    {
        edx = self->f_6c;
        if (((int32_t)edx) <= 0)
        {
            goto L_101cea53;
        }
        eax = 0u;
        esi = (uintptr_t)(&self->a_70[0]);
    L_101cea47:;
        t1 = *((uint32_t *)esi);
        if (t1 == arg1)
        {
            goto L_101cea5e;
        }
        if (((int32_t)(eax + 1u)) < ((int32_t)edx))
        {
            eax = eax + 1u;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            goto L_101cea47;
        }
    L_101cea53:;
        self->a_70[(int32_t)edx] = arg1;
        t2 = self->f_6c + 1u;
        self->f_6c = t2;
        eax = t2;
    }
L_101cea5e:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FurnitureLocatedInfo_GetGridFurniture(a0, a1) FurnitureLocatedInfo_GetGridFurniture((struct o_101cea30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
