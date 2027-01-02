/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8ea0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_SetPlayer_101f8ea0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndMapMain_set_actor_marker_101f8fb0.h"
#include "YkWndMapMain_world_to_map_pos_101f7570.h"
#include "gcTrackingPosGet_100f94d0.h"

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
    struct o_1000d400_0 *t4;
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
        t1 = (XI_AT(-16) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
        t2 = (*out_edx);
        self->f_674_2 = (uint16_t)0x9fu;
        self->a_3f4_32[20].f_2 = (uint8_t)2u;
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
            t4 = (struct o_1000d400_0 *)XI_CALL_AT(-12, (uintptr_t)((struct o_1003be10_v932 *)t3)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 0u);
            t5 = (*out_edx);
            t6 = t4->f_4;
            self->a_3f4_32[20].f_14 = t6;
            eax = t6;
            edx = t5;
        }
        t7 = self->a_0_148[1].f_68_4;
        ((XI_AT(-36) YkWndMapMain_set_actor_marker(t7, (uint16_t *)(((unsigned char *)self + XI_BY(0x67a, 0x84a))), &self->a_3f4_32[20].f_8, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t8 = ((uint32_t)((int16_t)self->f_67a_2)) - ((uint32_t)((int16_t)self->a_0_148[0].f_1c_2));
        t9 = self->a_0_148[0].f_1e_2;
        t10 = self->f_67a_2;
        t11 = self->f_67c_2;
        arg_0x4 = t8;
        self->a_0_148[0].f_22_2 = (uint16_t)((uint16_t)t11);
        t12 = arg_0x4;
        self->f_24_4 = (float)((float)((double)((int32_t)t12)));
        self->a_0_148[0].f_20_2 = (uint16_t)((uint16_t)t10);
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
    t18 = self->a_0_148[1].f_68_4;
    *out_eax = (uintptr_t)(&self->p_69c);
    t19 = (uint32_t)YkWndMapMain_world_to_map_pos((void *)((struct o_101f8ea0_0 *)reg_ecx), t18, (uint16_t *)(&self->p_69a), (uint16_t *)(&self->p_69c), (*out_edx), xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    eax = (t19 & 0xffffff00u) | 2u;
L_101f8f95:;
    self->a_0_148[1].f_c_1 = (uint8_t)((uint8_t)((uint32_t)eax));
    self->a_0_148[1].f_4_4 = (uintptr_t)(&self->a_3f4_32[20]);
    return;
L_101f8f91:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    goto L_101f8f95;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_SetPlayer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndMapMain_SetPlayer((struct o_101f8ea0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
