/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002f1c0 */
#define XI_TYPED
#include "KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader_1002f1c0.h"

/* not converted yet: KzOSM_fn_1002f1a0 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_1002f1a0_1002f1a0.h"
#ifdef XI_STACK
#define KzOSM_fn_1002f1a0(sp, a1) ((uintptr_t)(uint32_t)(KzOSM_fn_1002f1a0)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1)))
#else
#define KzOSM_fn_1002f1a0(sp, a1) ((uintptr_t)(uint32_t)(KzOSM_fn_1002f1a0)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1)))
#endif
#else
extern uintptr_t KzOSM_fn_1002f1a0(uintptr_t *);
#define KzOSM_fn_1002f1a0(sp, ...) (KzOSM_fn_1002f1a0)(__VA_ARGS__)
#endif
void KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    g_1045b6a0 = param_1;
    KzOSM_fn_1002f1a0(0, &pnx_callee_eax);
    return;
    return;
}

#undef KzOSM_fn_1002f1a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader(a0, a1, a2, a3, a4) (XI_SP(a2) KzOSM_KzOSM_forward_to_Gfx_ApplyCachedVertexShader((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
