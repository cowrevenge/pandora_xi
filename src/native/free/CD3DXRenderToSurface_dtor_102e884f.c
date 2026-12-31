/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e884f */
#define XI_TYPED
#include "CD3DXRenderToSurface_dtor_102e884f.h"
#include "CD3DXRenderToSurface_OnLostDevice_102e87d1.h"

uintptr_t CD3DXRenderToSurface_dtor(struct o_102e884f_0 *self, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    self->f_0 = (uintptr_t)c_103464bc;
    (XI_AT(-12) CD3DXRenderToSurface_OnLostDevice(0u, (struct o_102e87d1_1 *)self, (struct o_100030c0_v14 **)in_eax, in_edi, in_edx, in_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (uint32_t)(*out_edx);
    if (self->f_8 != 0)
    {
        eax = (uintptr_t)self->f_8;
        edx = t1;
        XI_CALL_AT(-4, (uintptr_t)(*((struct o_n17913 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_n17913 **)eax)), (uintptr_t)((struct o_n17913 **)eax));
        self->f_8 = 0;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CD3DXRenderToSurface_dtor((struct o_102e884f_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
