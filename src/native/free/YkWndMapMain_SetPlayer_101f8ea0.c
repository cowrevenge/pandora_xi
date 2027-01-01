/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8ea0 */
#define XI_TYPED
#include "YkWndMapMain_SetPlayer_101f8ea0.h"
#include "YkWndMapMain_set_actor_marker_101f8fb0.h"
#include "gcTrackingPosGet_100f94d0.h"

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
void YkWndMapMain_SetPlayer(struct o_101f8ea0_0 *self, uintptr_t in_ebx, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1000be50_v51 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((uint8_t)arg_0x4) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
    }
    else
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg_0x4);
        *out_edx = in_edx;
        t1 = XiActorHandle_GetActor(-16, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
        t2 = (*out_edx);
        self->a_17a[39].f_1a = (uint16_t)0x9fu;
        self->a_17a[39].f_1c = (uint8_t)2u;
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            *out_eax = eax;
            *out_edx = *((uintptr_t *)eax);
            t3 = *((uintptr_t *)eax);
            t4 = (struct o_1000be50_v51 *)((struct o_1000be50_v51 *)(XI_CALL_AT(-12, (uintptr_t)((struct o_10083620_v199 *)t3)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 0u)));
            t5 = (*out_edx);
            t6 = t4->f_4;
            self->f_688 = t6;
            eax = t6;
            edx = t5;
        }
        t7 = self->f_fc;
        ((XI_AT(-36) YkWndMapMain_set_actor_marker(t7, &self->f_67a, &self->f_67c, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t8 = ((uint32_t)((int16_t)self->f_67a)) - ((uint32_t)((int16_t)self->f_1c_2));
        t9 = self->f_1e_2;
        t10 = self->f_67a;
        t11 = self->f_67c;
        arg_0x4 = t8;
        self->f_22_2 = (uint16_t)((uint16_t)t11);
        t12 = arg_0x4;
        self->f_24_4 = (float)((float)((double)((int32_t)t12)));
        self->f_20_2 = (uint16_t)((uint16_t)t10);
        t13 = ((uint32_t)((int16_t)t11)) - ((uint32_t)((int16_t)t9));
        arg_0x4 = t13;
        t14 = arg_0x4;
        self->f_28_4 = (float)((float)((double)((int32_t)t14)));
        ecx = (uint32_t)((int16_t)t9);
        edx = t13;
    }
    {
        pnx_callee_eax = (*out_eax);
        t15 = (gcTrackingPosGet(&pnx_callee_eax), pnx_callee_eax);
    }
    if (((uint8_t)ebx) == 0u)
    {
        eax = t15;
        goto L_101f8f91;
    }
    eax = t15;
    if (eax == 0)
    {
        goto L_101f8f91;
    }
    if (((struct o_101f8ea0_v44 *)eax)->f_0 != 1u)
    {
        goto L_101f8f91;
    }
    self->f_694 = (uint16_t)0x99u;
    self->f_696 = (uint8_t)0xbu;
    self->f_699 = (uint8_t)0x80u;
    t16 = ((struct o_101f8ea0_v44 *)eax)->f_c;
    t17 = ((struct o_101f8ea0_v44 *)eax)->f_4;
    t18 = self->f_fc;
    *out_eax = (uintptr_t)(&self->p_69c);
    YkWndMapMain_world_to_map_pos(-36, (uintptr_t)((struct o_101f8ea0_0 *)reg_ecx), t18, (uintptr_t)(&self->p_69a), (uintptr_t)(&self->p_69c), (*out_edx), xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t19 = 0u;
    eax = (t19 & 0xffffff00u) | 2u;
L_101f8f95:;
    self->f_a0 = (uint8_t)((uint8_t)((uint32_t)eax));
    self->f_98 = (uintptr_t)(&self->a_17a[39].f_1a);
    return;
L_101f8f91:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    goto L_101f8f95;
    return;
}

#undef XiActorHandle_GetActor
#undef YkWndMapMain_world_to_map_pos

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_SetPlayer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndMapMain_SetPlayer((struct o_101f8ea0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
