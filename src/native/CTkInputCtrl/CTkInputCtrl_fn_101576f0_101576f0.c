/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101576f0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_101576f0_101576f0.h"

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
uintptr_t CTkInputCtrl_fn_101576f0(void)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10157718;
    }
    eax = t1;
    if (((struct o_101576f0_v2 *)eax)->f_70 == 0)
    {
        eax = ((struct o_101576f0_v2 *)eax)->f_70;
        goto L_10157718;
    }
    eax = ((struct o_101576f0_v2 *)eax)->f_70;
    if (((struct o_10096640_v1238 *)eax)->f_170 == 2u)
    {
        eax = ((struct o_10096640_v1238 *)eax)->f_170;
        goto L_10157718;
    }
    eax = ((struct o_10096640_v1238 *)eax)->f_170;
    if (eax == 3u)
    {
        goto L_10157718;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10157718:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_101576f0(a0) ((uint32_t)(uintptr_t)(XI_SP(a0) CTkInputCtrl_fn_101576f0()))
