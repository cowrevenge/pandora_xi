/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102981d0 */
#define XI_TYPED
#include "SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear_102981d0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxTextureStencilClear_10282030.h"

void SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = param_1;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = sqgxTextureStencilClear(param_1, (*out_eax), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    ((XI_AT(-64) sqgxContext_SelectShaderMode(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear(a0, a1, a2, a3) SqShadowVolumeDraw_in_file_sqsnShadow_step_sqgxTextureStencilClear((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
