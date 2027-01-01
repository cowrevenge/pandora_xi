/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002f1c0 */
#define XI_TYPED
#include "KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader_1002f1c0.h"
#include "KzOSM_fn_1002f1a0_1002f1a0.h"

uintptr_t KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    g_1045b6a0 = param_1;
    return (XI_AT(0) KzOSM_fn_1002f1a0(&pnx_callee_eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
