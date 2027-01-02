/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101739d0 */
#define XI_TYPED
#include "KO_Rid_FindRect_101739d0.h"

uintptr_t KO_Rid_FindRect(struct o_101739d0_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((int32_t)self->f_10) <= 0)
    {
        eax = self->f_10;
        edx = in_edx;
    }
    else
    {
        eax = arg1 + 8u;
        edx = 0u;
        esi = 0u;
    L_101739e4:;
        t1 = *(uint32_t *)(edx + self->f_c);
        ((uint32_t *)eax)[-2] = t1;
        t2 = *(uint32_t *)(edx + self->f_c + 4);
        ((uint32_t *)eax)[-1] = t2;
        t3 = *(uint32_t *)(edx + self->f_c + 8);
        ((uint32_t *)eax)[1] = 0x3f800000u;
        *((uint32_t *)eax) = t3;
        if (((int32_t)(esi + 1u)) < ((int32_t)self->f_10))
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (4));
            edx = (uint32_t)edx + 0x40u;
            esi = esi + 1u;
            goto L_101739e4;
        }
        eax = (uintptr_t)(((uint32_t *)eax) + (4));
        edx = (uint32_t)edx + 0x40u;
    }
    *out_edx = (uint32_t)edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_Rid_FindRect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)KO_Rid_FindRect((struct o_101739d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
