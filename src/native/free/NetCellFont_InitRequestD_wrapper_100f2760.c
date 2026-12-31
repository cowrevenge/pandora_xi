/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2760 */
#define XI_TYPED
#include "NetCellFont_InitRequestD_wrapper_100f2760.h"
#include "NetCellFont_InitRequestD_100f3d00.h"

uintptr_t NetCellFont_InitRequestD_wrapper(struct o_100f2760_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct x_FFMsg *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_24 != 0)
    {
        ecx = self->f_24;
        goto L_100f2771;
    }
    return 0x10u;
L_100f2771:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = ((uint32_t)arg1 & 0xffff0000u) | self->f_8;
    *out_eax = (uintptr_t)self;
    *out_edx = t1;
    t2 = (XI_AT(-24) NetCellFont_InitRequestD((struct o_100f3d00_0 *)ecx, arg2, arg3, (uintptr_t)self, t1, arg1, 0u, 0u, out_eax, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InitRequestD_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) NetCellFont_InitRequestD_wrapper((struct o_100f2760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
