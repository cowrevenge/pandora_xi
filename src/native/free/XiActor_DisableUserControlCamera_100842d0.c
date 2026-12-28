/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100842d0 */
#define XI_TYPED
#include "XiActor_DisableUserControlCamera_100842d0.h"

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
uintptr_t XiActor_DisableUserControlCamera(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1005e2f0_0 *t3;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        if (g_10487f80 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_10487f80;
        }
        else
        {
            t3 = ((struct o_1005e2f0_0 *)XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx));
            t3->f_b2 = (uint8_t)(t3->f_b2 & 0xfbu);
            eax = (uintptr_t)t3;
        }
    }
    g_10351220 = (uint8_t)0u;
    return eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_DisableUserControlCamera(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiActor_DisableUserControlCamera((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
