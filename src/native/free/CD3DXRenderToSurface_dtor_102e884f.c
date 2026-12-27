/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e884f */
#define XI_TYPED
#include "CD3DXRenderToSurface_dtor_102e884f.h"

/* not converted yet: CD3DXRenderToSurface_OnLostDevice */
#ifdef XI_JUDGE32
#include "CD3DXRenderToSurface_OnLostDevice_102e87d1.h"
#define CD3DXRenderToSurface_OnLostDevice(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CD3DXRenderToSurface_OnLostDevice)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t CD3DXRenderToSurface_OnLostDevice(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CD3DXRenderToSurface_dtor(struct o_102e884f_0 *self, struct o_100030c0_v5 **in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_n4798 **eax;
    uint32_t edx;
    uint32_t t1;
    self->f_0 = (uintptr_t)c_103464bc;
    ((uint32_t)CD3DXRenderToSurface_OnLostDevice(0x0u, (uintptr_t)self, (uintptr_t)in_eax, in_edi, in_edx, in_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (uint32_t)(*out_edx);
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        edx = t1;
        XI_CALL((uintptr_t)(*eax)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*eax), (uintptr_t)eax);
        self->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CD3DXRenderToSurface_dtor((struct o_102e884f_0 *)(uintptr_t)(a0), (struct o_100030c0_v5 **)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
