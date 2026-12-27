/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f27a0 */
#define XI_TYPED
#include "NetCellFont_do_StartCallbacks_wrapper_100f27a0.h"
#include "NetCellFont_do_StartCallbacks_100f3d70.h"

uintptr_t NetCellFont_do_StartCallbacks_wrapper(struct o_100f2500_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct x_FFMsg *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f27b1;
    }
    return 0x10u;
L_100f27b1:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = (arg1 & 0xffff0000u) | self->f_8;
    *out_eax = (uintptr_t)self;
    t2 = (XI_AT(-24) NetCellFont_do_StartCallbacks((struct o_100f3d70_0 *)ecx, (uintptr_t)self, t1, arg1, arg2, arg3, 0u, 0u, out_eax));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_StartCallbacks_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) NetCellFont_do_StartCallbacks_wrapper((struct o_100f2500_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
