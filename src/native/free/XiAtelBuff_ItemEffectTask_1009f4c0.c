/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f4c0 */
#define XI_TYPED
#include "XiAtelBuff_ItemEffectTask_1009f4c0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmScheduler_LoadAndKill_10062e80.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiAtelBuff_ItemEffectTask(struct o_1009f4c0_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d30;
    double d34;
    double d35;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1000d400_0 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_1000d400_0 *t9;
    *(uint32_t *)&l_4 = (uint32_t)(uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (((uint32_t)self->f_120 & 0x200u) == 0u)
    {
        goto L_1009f787;
    }
    if (self->f_1bc_1 != 0u)
    {
        goto L_1009f787;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_1bc_1;
    l_10.f_0 = (uintptr_t)(&g_10330ebc);
    *out_eax = (uint32_t)eax;
    t1 = self->f_a0;
    t2 = CYyObject_IsKindOf((uintptr_t *)t1, (uintptr_t)(&g_10330ebc), in_edx, &pnx_callee_eax, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        ecx = t3;
        goto L_1009f50b;
    }
    eax = t2;
    edx = t4;
    t5 = self->f_a0;
    t6 = (XI_AT(-16) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)t5, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    if (((uint8_t)t6) == 0u)
    {
        goto L_1009f787;
    }
    ecx = t7;
L_1009f50b:;
    if (((uint32_t)self->f_128 & 0x10000000u) == 0u)
    {
        goto L_1009f787;
    }
    eax = self->f_128;
    if (((int16_t)self->f_158) >= 100)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_158;
        ecx = ((uint32_t)ecx) - 0x235bu;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | self->f_158;
        ecx = ((uint32_t)ecx) + 0x1330u;
    }
    if (((uint32_t)((int8_t)self->f_15a)) > 0xbu)
    {
        goto L_1009f787;
    }
    edx = (uint32_t)((int8_t)self->f_15a);
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_1009f54e;
        case 10:
            goto L_1009f56f;
        case 11:
            goto L_1009f596;
        case 1:
            goto L_1009f5bc;
        case 2:
            goto L_1009f6d2;
        case 3:
            goto L_1009f725;
        case 4:
            goto L_1009f748;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            goto L_1009f787;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1009f54e:;
    l_10.f_0 = 0u;
    t49 = self->f_a0;
    l_14.f_0 = t49;
    l_18.f_0 = 0x30736572u;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1009f4c0_v30 *)t49)->f_0->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t49, (uintptr_t)0u, 3u, (uintptr_t)0x30736572u, (uintptr_t)t49, (uintptr_t)0u);
    self->f_15a = (uint8_t)0xau;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return;
L_1009f56f:;
    t47 = self->f_a0;
    l_10.f_0 = t47;
    l_14.f_0 = 0x30736572u;
    *out_eax = eax;
    t48 = XI_CALL_AT(-12, (uintptr_t)((struct o_1009f4c0_v30 *)t47)->f_0->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)t47, (uintptr_t)0u, 2u, (uintptr_t)0x30736572u, (uintptr_t)t47);
    if (((uint8_t)t48) == 1u)
    {
        goto L_1009f787;
    }
    self->f_15a = (uint8_t)0xbu;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return;
L_1009f596:;
    l_10.f_0 = 0u;
    t46 = self->f_a0;
    l_14.f_0 = t46;
    l_18.f_0 = t46;
    l_1c.f_0 = 0x74737266u;
    l_20.f_0 = (uint32_t)((uint32_t)((int16_t)ecx));
    (XI_AT(-36) YmScheduler_LoadAndExecute(t46, 0u, (uint32_t)((int16_t)ecx), 0x74737266u, t46, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_edx));
    self->f_15a = (uint8_t)1u;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return;
L_1009f5bc:;
    t21 = self->f_a0;
    l_10.f_0 = t21;
    l_14.f_0 = t21;
    l_18.f_0 = 0x74737266u;
    l_1c.f_0 = (uint32_t)((uint32_t)((int16_t)ecx));
    *out_eax = t21;
    *out_edx = edx;
    t22 = (XI_AT(-32) YmScheduler_IsLoadedSchedulerMoving((struct x_XiDateTime *)ecx, t21, 0x74737266u, (struct o_10057010_2 *)t21, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (uint32_t)((int16_t)ecx), &pnx_callee_eax, out_edx));
    t23 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        edx = t23;
        edi = (uint32_t)((int16_t)ecx);
        goto L_1009f695;
    }
    edx = t23;
    edi = (uint32_t)((int16_t)ecx);
    if (self->f_170 == 0x2cu)
    {
        ecx = self->f_170;
        goto L_1009f640;
    }
    ecx = self->f_170;
    if (self->f_16c == 0x2cu)
    {
        goto L_1009f640;
    }
    t24 = self->f_a0;
    l_10.f_0 = t24;
    l_14.f_0 = t24;
    l_18.f_0 = 0x74737266u;
    l_1c.f_0 = edi;
    *out_ecx = ecx;
    *out_edx = edx;
    (XI_AT(-32) YmScheduler_LoadAndKill(t24, edi, 0x74737266u, t24, &pnx_callee_eax, out_ecx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_20.f_0 = 0u;
    t27 = self->f_a0;
    l_24.f_0 = t27;
    l_28.f_0 = t27;
    l_2c.f_0 = 0x72637473u;
    l_30.f_0 = edi;
    *out_eax = t27;
    t28 = (XI_AT(-52) YmScheduler_LoadAndExecute(t27, 0u, edi, 0x72637473u, t27, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_edx));
    l_10.f_0 = 0u;
    t29 = self->f_a0;
    l_14.f_0 = t29;
    l_18.f_0 = 0x32736572u;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1009f4c0_v30 *)self->f_a0)->f_0->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 3u, (uintptr_t)0x32736572u, (uintptr_t)t29, (uintptr_t)0u);
    self->f_15a = (uint8_t)4u;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return;
L_1009f640:;
    if (self->f_152 == 0u)
    {
        goto L_1009f787;
    }
    eax = self->f_152;
    *(uint32_t *)&l_4 = (uint32_t)((uint16_t)((uint32_t)eax));
    d30 = (double)((float)((double)((int32_t)((uint16_t)((uint32_t)eax)))));
    l_4 = (float)((float)d30);
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = CTkInputCtrl_fn_10014cf0((uint16_t)((uint32_t)eax), 0u, pnx_st, pnx_top, pnx_fcw);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    d34 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t32;
    *out_edx = t33;
    d35 = xi_fr(pnx_fcw, ((double)l_4) - d34);
    xi_fpush(pnx_st, pnx_top, d35);
    t36 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    self->f_152 = (uint16_t)((uint16_t)t36);
    if (((uint16_t)t36) != 0u)
    {
        goto L_1009f787;
    }
    ecx = t37;
    edx = t38;
    t39 = self->f_a0;
    l_10.f_0 = t39;
    l_14.f_0 = t39;
    l_18.f_0 = 0x74737266u;
    l_1c.f_0 = edi;
    *out_edx = edx;
    (XI_AT(-32) YmScheduler_LoadAndKill(t39, edi, 0x74737266u, t39, &pnx_callee_eax, out_ecx));
    t40 = (*out_edx);
    edx = t40;
L_1009f695:;
    l_10.f_0 = 0u;
    t41 = self->f_a0;
    l_14.f_0 = t41;
    l_18.f_0 = t41;
    t42 = g_1035b6e0[(int32_t)((uint32_t)((int8_t)self->f_15b))];
    l_1c.f_0 = t42;
    l_20.f_0 = edi;
    *out_eax = (uint32_t)((int8_t)self->f_15b);
    t43 = self->f_15b;
    t44 = (XI_AT(-36) YmScheduler_LoadAndExecute(t41, 0u, edi, t42, t41, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_edx));
    t45 = self->f_15a;
    self->f_152 = (uint16_t)0u;
    self->f_15a = (uint8_t)((uint8_t)(t45 + 1u));
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return;
L_1009f6d2:;
    t15 = self->f_a0;
    l_10.f_0 = t15;
    l_14.f_0 = t15;
    t16 = g_1035b6e0[(int32_t)((uint32_t)((int8_t)self->f_15b))];
    l_18.f_0 = t16;
    l_1c.f_0 = (uint32_t)((uint32_t)((int16_t)ecx));
    *out_eax = t16;
    t17 = (XI_AT(-32) YmScheduler_IsLoadedSchedulerMoving((struct x_XiDateTime *)XI_NARROW((intptr_t)(int32_t)((int16_t)ecx)), t15, t16, (struct o_10057010_2 *)t15, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (uint32_t)((int16_t)ecx), &pnx_callee_eax, out_edx));
    if (((uint8_t)t17) != 0u)
    {
        goto L_1009f787;
    }
    eax = t17;
    l_10.f_0 = 0u;
    t18 = self->f_a0;
    l_14.f_0 = t18;
    l_18.f_0 = 0x32736572u;
    *out_eax = eax;
    t19 = XI_CALL_AT(-12, (uintptr_t)((struct o_1009f4c0_v30 *)t18)->f_0->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 3u, (uintptr_t)0x32736572u, (uintptr_t)t18, (uintptr_t)0u);
    t20 = l_c.f_0;
    self->f_15a = (uint8_t)((uint8_t)(self->f_15a + 1u));
    *out_esi = l_8.f_0;
    *out_edi = t20;
    return;
L_1009f725:;
    if (((uint32_t)self->f_1d0 & 0x200u) == 0u)
    {
        goto L_1009f77c;
    }
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0x59u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = ((struct o_1000d400_0 *)gcZoneSendQueSearch((*out_ecx), 0u, 0u, reg_ebp, (*out_ecx), (*out_edi), (*out_edx), (*out_edx), 0x59u, &pnx_callee_eax, out_ecx, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        goto L_1009f787;
    }
    eax = (uintptr_t)t12;
    ecx = t13;
    edx = t14;
    ((struct o_1000d400_0 *)eax)->f_4 = 0u;
L_1009f769:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0x10u;
    l_18.f_0 = eax;
    enQueSet((struct o_100ddd20_0 *)eax, 0x10u, 0u, out_edx);
    eax = self->f_128;
L_1009f77c:;
    self->f_128 = (uint32_t)((uint32_t)eax & 0xefffffffu);
L_1009f787:;
    return;
L_1009f748:;
    if (((uint32_t)self->f_1d0 & 0x200u) == 0u)
    {
        goto L_1009f77c;
    }
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0x59u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = ((struct o_1000d400_0 *)gcZoneSendQueSearch((*out_ecx), 0u, 0u, reg_ebp, (*out_ecx), (*out_edi), (*out_edx), (*out_edx), 0x59u, &pnx_callee_eax, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        goto L_1009f787;
    }
    eax = (uintptr_t)t9;
    ecx = t10;
    edx = t11;
    ((struct o_1000d400_0 *)eax)->f_4 = 1u;
    goto L_1009f769;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ItemEffectTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a5) XiAtelBuff_ItemEffectTask((struct o_1009f4c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
