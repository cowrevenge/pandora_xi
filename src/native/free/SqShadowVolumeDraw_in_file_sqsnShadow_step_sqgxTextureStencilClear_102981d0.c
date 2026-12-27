/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102981d0 */
#define XI_TYPED
#include "SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear_102981d0.h"
#include "sqgxTextureStencilClear_10282030.h"

/* not converted yet: sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "sqgxContext_SelectShaderMode_10284b40.h"
#define sqgxContext_SelectShaderMode(a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void sqgxContext_SelectShaderMode(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    (sqgxTextureStencilClear((uint32_t)(*out_eax), param_1, &pnx_callee_ecx, out_edx), 0u);
    (sqgxContext_SelectShaderMode(0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(a0, a1, a2, a3) SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
