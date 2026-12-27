/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e90d8 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_dtor_102e90d8.h"

/* not converted yet: CD3DXRenderToEnvMap_OnLostDevice */
#ifdef XI_JUDGE32
#include "CD3DXRenderToEnvMap_OnLostDevice_102e8e95.h"
#define CD3DXRenderToEnvMap_OnLostDevice(a0, a1, a3) ((uintptr_t)(uint32_t)(CD3DXRenderToEnvMap_OnLostDevice)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CD3DXRenderToEnvMap_OnLostDevice(uintptr_t, uintptr_t, uintptr_t *);
#endif
void CD3DXRenderToEnvMap_dtor(struct o_102e90d8_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_n4798 **eax;
    uintptr_t edx;
    uintptr_t t1;
    self->f_0 = (uintptr_t)c_103464e0;
    ((uint32_t)CD3DXRenderToEnvMap_OnLostDevice((uintptr_t)self, in_edx, out_edx));
    t1 = (*out_edx);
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
#define CD3DXRenderToEnvMap_dtor(a0, a1, a2, a3, a4, a5) CD3DXRenderToEnvMap_dtor((struct o_102e90d8_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
