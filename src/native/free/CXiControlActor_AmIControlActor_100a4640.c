/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4640 */
#define XI_TYPED
#include "CXiControlActor_AmIControlActor_100a4640.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
void CXiControlActor_AmIControlActor(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t iVar1;
    iVar1 = XiActorHandle_GetActor(-4, (*out_ecx), (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_edx);
    *out_eax = (uint32_t)(((uint32_t)pnx_callee_eax & 0xffffff00u) | (((uint32_t)(iVar1 == param_1)) & 0xffu));
    return;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_AmIControlActor(a0, a1, a2, a3, a4) (XI_SP(a1) CXiControlActor_AmIControlActor((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
