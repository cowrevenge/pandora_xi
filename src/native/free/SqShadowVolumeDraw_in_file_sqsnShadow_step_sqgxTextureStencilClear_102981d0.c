/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102981d0 */
#define XI_TYPED
#include "SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear_102981d0.h"

/* not converted yet: sqgxTextureStencilClear */
#ifdef XI_JUDGE32
#include "sqgxTextureStencilClear_10282030.h"
#define sqgxTextureStencilClear(a0, a1, a2, a3) (sqgxTextureStencilClear)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqgxTextureStencilClear(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "sqgxContext_SelectShaderMode_10284b40.h"
#ifdef XI_STACK
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void sqgxContext_SelectShaderMode(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxContext_SelectShaderMode(sp, ...) (sqgxContext_SelectShaderMode)(__VA_ARGS__)
#endif
void SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    (sqgxTextureStencilClear((*out_eax), param_1, &pnx_callee_ecx, out_edx), 0u);
    (sqgxContext_SelectShaderMode(-64, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

#undef sqgxTextureStencilClear
#undef sqgxContext_SelectShaderMode

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(a0, a1, a2, a3) SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
