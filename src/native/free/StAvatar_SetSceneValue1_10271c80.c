/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271c80 */
#define XI_TYPED
#include "StAvatar_SetSceneValue1_10271c80.h"
#include "sqsnSceneLayerPreallocate_102907e0.h"

void StAvatar_SetSceneValue1(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    ((XI_AT(-16) sqsnSceneLayerPreallocate((struct o_102907e0_0 *)(&g_1099b13c), (uint32_t)(*out_ecx), (uint32_t)(*out_eax), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetSceneValue1(a0, a1, a2, a3, a4, a5) (XI_SP(a2) StAvatar_SetSceneValue1((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
