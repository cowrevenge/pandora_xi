/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8cc0 */
#define XI_TYPED
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"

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
uint32_t XiControlActor_IsFirstPersonView(uint32_t arg1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t2;
    g_10487f80 = (uint8_t)((uint8_t)arg1);
    t1 = XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = (uint32_t)(*out_ecx);
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        if (g_10487f80 == 0u)
        {
            ((struct o_1005e2f0_0 *)eax)->f_b2 = (uint8_t)(((struct o_1005e2f0_0 *)eax)->f_b2 & 0xfbu);
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    return (uint32_t)eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_IsFirstPersonView(a0, a1, a2) (XI_SP(a1) XiControlActor_IsFirstPersonView((a0), (uintptr_t *)(uintptr_t)(a2)))
