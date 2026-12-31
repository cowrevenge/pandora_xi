/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8fb0 */
#define XI_TYPED
#include "YkWndMapMain_set_actor_marker_101f8fb0.h"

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
void YkWndMapMain_set_actor_marker(uintptr_t arg1, uint16_t *arg2, struct o_101284f0_v13 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    struct o_10014390_v526 **t1;
    uintptr_t t2;
    struct o_10014390_v526 *t3;
    uintptr_t t4;
    struct o_100030c0_v14 *t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = ((struct o_10014390_v526 **)XiActorHandle_GetActor(-8, (uintptr_t)(&g_1047d600), edx, esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101f8ff9;
    }
    edx = t2;
    esi = (uintptr_t)t1;
    *out_eax = (uintptr_t)(*((struct o_10014390_v526 **)esi));
    t3 = *((struct o_10014390_v526 **)esi);
    t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10014390_v526 **)esi));
    t5 = (struct o_100030c0_v14 *)((struct o_100030c0_v14 *)(XI_CALL_AT(-4, (uintptr_t)(*((struct o_10014390_v526 **)esi))->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10014390_v526 **)esi))));
    t6 = t5->f_8;
    XI_CALL_AT(-8, (uintptr_t)c_101f7570, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    return;
L_101f8ff9:;
    *arg2 = (uint16_t)0u;
    arg3->f_0_2 = (uint16_t)0u;
    return;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_set_actor_marker(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndMapMain_set_actor_marker((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (struct o_101284f0_v13 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
