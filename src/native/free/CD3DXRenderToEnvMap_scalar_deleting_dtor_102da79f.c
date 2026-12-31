/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da79f */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_scalar_deleting_dtor_102da79f.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CD3DXRenderToEnvMap_dtor */
#ifdef XI_JUDGE32
#include "CD3DXRenderToEnvMap_dtor_102e90d8.h"
#ifdef XI_STACK
#define CD3DXRenderToEnvMap_dtor(sp, a0, a1, a2, a4, a5) (CD3DXRenderToEnvMap_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CD3DXRenderToEnvMap_dtor(sp, a0, a1, a2, a4, a5) (CD3DXRenderToEnvMap_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CD3DXRenderToEnvMap_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CD3DXRenderToEnvMap_dtor(sp, ...) (CD3DXRenderToEnvMap_dtor)(__VA_ARGS__)
#endif
uintptr_t CD3DXRenderToEnvMap_scalar_deleting_dtor(struct o_102da79f_0 *self, uint32_t eax, uintptr_t ecx, uintptr_t esi, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (CD3DXRenderToEnvMap_dtor(-8, (uintptr_t)self, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if ((arg_0x4 & 1u) != 0u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx));
    }
    return (uintptr_t)self;
    return eax;
}

#undef CD3DXRenderToEnvMap_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CD3DXRenderToEnvMap_scalar_deleting_dtor((struct o_102da79f_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5))))
