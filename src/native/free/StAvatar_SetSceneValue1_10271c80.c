/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271c80 */
#define XI_TYPED
#include "StAvatar_SetSceneValue1_10271c80.h"

/* not converted yet: sqsnSceneLayerPreallocate */
#ifdef XI_JUDGE32
#include "sqsnSceneLayerPreallocate_102907e0.h"
#ifdef XI_STACK
#define sqsnSceneLayerPreallocate(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (sqsnSceneLayerPreallocate)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define sqsnSceneLayerPreallocate(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (sqsnSceneLayerPreallocate)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void sqsnSceneLayerPreallocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqsnSceneLayerPreallocate(sp, ...) (sqsnSceneLayerPreallocate)(__VA_ARGS__)
#endif
void StAvatar_SetSceneValue1(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    (sqsnSceneLayerPreallocate(-16, (uintptr_t)(&g_1099b13c), (*out_ecx), (uint32_t)(*out_eax), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), 0u);
    return;
}

#undef sqsnSceneLayerPreallocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetSceneValue1(a0, a1, a2, a3, a4, a5) (XI_SP(a2) StAvatar_SetSceneValue1((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
