/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012aed0 */
#define XI_TYPED
#include "menu_actionm1_fn_1012aed0_1012aed0.h"
#include "XiActor_get_target_actor_1008e220.h"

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
uintptr_t menu_actionm1_fn_1012aed0(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    struct o_1012aed0_v5 *ecx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 != 0)
    {
        goto L_1012aedd;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_1012aedd:;
    if (((struct o_1012aed0_0 *)arg1)->f_70 != 0)
    {
        ecx = ((struct o_1012aed0_0 *)arg1)->f_70;
        goto L_1012aee8;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_1012aee8:;
    if ((ecx->f_12c >> 0x16u) & 1u)
    {
        goto L_1012aef9;
    }
    eax = ecx->f_12c >> 0x16u;
    return ((uint32_t)eax) & 0xffffff00u;
L_1012aef9:;
    *out_edx = in_edx;
    t1 = (XiActor_get_target_actor((struct o_1008e220_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), (*out_edx), esi, &pnx_callee_eax, out_edx);
    if (t3 != 0)
    {
        eax = t3;
        esi = t1;
        goto L_1012af12;
    }
    eax = t3;
    return (uint32_t)eax & 0xffffff00u;
L_1012af12:;
    if (((struct o_1012aed0_t3 *)eax)->f_70 != 0u)
    {
        eax = ((struct o_1012aed0_t3 *)eax)->f_70;
        goto L_1012af1d;
    }
    eax = ((struct o_1012aed0_t3 *)eax)->f_70;
    return ((uint32_t)eax) & 0xffffff00u;
L_1012af1d:;
    return (((uint32_t)eax) & 0xffffff00u) | (esi == (uint32_t)eax);
    return eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_actionm1_fn_1012aed0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_actionm1_fn_1012aed0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
