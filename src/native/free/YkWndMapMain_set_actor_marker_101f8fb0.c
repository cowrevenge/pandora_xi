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
/* not converted yet: YkWndMapMain_world_to_map_pos */
#ifdef XI_JUDGE32
#include "YkWndMapMain_world_to_map_pos_101f7570.h"
#ifdef XI_STACK
#define YkWndMapMain_world_to_map_pos(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (YkWndMapMain_world_to_map_pos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define YkWndMapMain_world_to_map_pos(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (YkWndMapMain_world_to_map_pos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void YkWndMapMain_world_to_map_pos(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YkWndMapMain_world_to_map_pos(sp, ...) (YkWndMapMain_world_to_map_pos)(__VA_ARGS__)
#endif
void YkWndMapMain_set_actor_marker(uintptr_t arg1, uint16_t *arg2, uint16_t *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t edx;
    struct o_10014390_v530 **esi;
    struct o_10014390_v530 **t1;
    uintptr_t t2;
    struct o_10014390_v530 *t3;
    uintptr_t t4;
    struct o_100030c0_v5 *t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = ((struct o_10014390_v530 **)XiActorHandle_GetActor(-8, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101f8ff9;
    }
    edx = t2;
    esi = t1;
    *out_eax = (uintptr_t)(*esi);
    t3 = *esi;
    t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
    t5 = (struct o_100030c0_v5 *)((struct o_100030c0_v5 *)(XI_CALL_AT(-8, (uintptr_t)(*esi)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u)));
    t6 = t5->f_8;
    YkWndMapMain_world_to_map_pos(-32, (uintptr_t)((void *)reg_ecx), arg1, (uintptr_t)arg2, (uintptr_t)arg3, (*out_edx), xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    return;
L_101f8ff9:;
    *arg2 = (uint16_t)0u;
    *arg3 = (uint16_t)0u;
    return;
}

#undef XiActorHandle_GetActor
#undef YkWndMapMain_world_to_map_pos

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_set_actor_marker(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndMapMain_set_actor_marker((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
