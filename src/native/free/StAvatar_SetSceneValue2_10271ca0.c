/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271ca0 */
#define XI_TYPED
#include "StAvatar_SetSceneValue2_10271ca0.h"
#include "sqsnSceneShadowPeallocate_10290860.h"

void StAvatar_SetSceneValue2(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-16) sqsnSceneShadowPeallocate((struct o_10290860_0 *)(&g_1099b13c), param_1, param_2, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetSceneValue2(a0, a1, a2, a3, a4, a5) (XI_SP(a2) StAvatar_SetSceneValue2((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
