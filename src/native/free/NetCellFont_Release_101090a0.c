/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101090a0 */
#define XI_TYPED
#include "NetCellFont_Release_101090a0.h"

uintptr_t NetCellFont_Release(struct o_101090a0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_10332e30;
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ((struct o_101090a0_v0 *)eax)->f_2 = (uint16_t)((uint16_t)(((struct o_101090a0_v0 *)eax)->f_2 - 1u));
        if (((struct o_101090a0_v0 *)self->f_4)->f_2 == 0u)
        {
            esi = self->f_4;
            if (esi != 0)
            {
                t2 = ((struct o_101090a0_v0 *)esi)->f_4;
                *out_eax = t2;
                *out_ecx = (uintptr_t)self;
                *out_edx = in_edx;
                t3 = XI_CALL_AT(0, (uintptr_t)c_101086b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
                t4 = (*out_ecx);
                t5 = (*out_edx);
                t6 = XI_CALL_AT(-4, (uintptr_t)c_101086b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
                eax = t6;
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_Release(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) NetCellFont_Release((struct o_101090a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
