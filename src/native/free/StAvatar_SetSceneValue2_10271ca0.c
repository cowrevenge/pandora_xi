/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271ca0 */
#define XI_TYPED
#include "StAvatar_SetSceneValue2_10271ca0.h"

/* not converted yet: sqsnSceneShadowPeallocate */
#ifdef XI_JUDGE32
#include "sqsnSceneShadowPeallocate_10290860.h"
#ifdef XI_STACK
#define sqsnSceneShadowPeallocate(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (sqsnSceneShadowPeallocate)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define sqsnSceneShadowPeallocate(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (sqsnSceneShadowPeallocate)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void sqsnSceneShadowPeallocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqsnSceneShadowPeallocate(sp, ...) (sqsnSceneShadowPeallocate)(__VA_ARGS__)
#endif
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
        (sqsnSceneShadowPeallocate(-16, (uintptr_t)(&g_1099b13c), param_1, param_2, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef sqsnSceneShadowPeallocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetSceneValue2(a0, a1, a2, a3, a4, a5) (XI_SP(a2) StAvatar_SetSceneValue2((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
