/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024db80 */
#define XI_TYPED
#include "StAvatar_Update_1024db80.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "StAvatarFadeUpdate_1024fe10.h"
#include "StAvatarScene_UpdateScene_10270f50.h"
#include "StAvatarSongUpdate_10250050.h"
#include "StAvatar_AdvanceTimers_1024fc30.h"
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "StAvatar_ResolveItemsAndStart_1024d870.h"
#include "StAvatar_Start_10250820.h"
#include "StAvatar_update_trigger_items_1024fee0.h"
#include "StChannel_ApplyItem_10251220.h"
#include "sqTimerNow_102750b0.h"

/* not converted yet: StAvatar_UpdateInput */
#ifdef XI_JUDGE32
#include "StAvatar_UpdateInput_1024dd30.h"
#ifdef XI_STACK
#define StAvatar_UpdateInput(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) (StAvatar_UpdateInput)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define StAvatar_UpdateInput(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) (StAvatar_UpdateInput)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void StAvatar_UpdateInput(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_UpdateInput(sp, ...) (StAvatar_UpdateInput)(__VA_ARGS__)
#endif
/* not converted yet: StAvatar_SetViewFromDancerCamera */
#ifdef XI_JUDGE32
#include "StAvatar_SetViewFromDancerCamera_1024f920.h"
#ifdef XI_STACK
#define StAvatar_SetViewFromDancerCamera(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (StAvatar_SetViewFromDancerCamera)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define StAvatar_SetViewFromDancerCamera(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (StAvatar_SetViewFromDancerCamera)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void StAvatar_SetViewFromDancerCamera(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_SetViewFromDancerCamera(sp, ...) (StAvatar_SetViewFromDancerCamera)(__VA_ARGS__)
#endif
uint32_t StAvatar_Update(void *self, struct o_1024db80_1 *arg1, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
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
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    void *t51;
    uintptr_t t52;
    uintptr_t t53;
    void *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-20) sqTimerNow(0u, self, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    arg1->f_38 = t1;
    if (((int32_t)arg1->f_4) >= 2)
    {
        eax = arg1->f_4;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_1024dbb0;
    }
    eax = arg1->f_4;
    ecx = (uintptr_t)t2;
    edx = t3;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        ((XI_AT(-24) StAvatar_ResolveItemsAndStart(0u, ((void *)ecx), (struct o_1024d870_2 *)arg1, in_cf, in_df, (*out_eax), reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebx), reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)arg1->f_4) < 2)
    {
        eax = arg1->f_4;
        ecx = t4;
        edx = t5;
        goto L_1024dc5a;
    }
    eax = arg1->f_4;
    ecx = t4;
    edx = t5;
L_1024dbb0:;
    *out_edx = edx;
    {
        l_20.f_0 = 0x3fu;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t17 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x10u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    else
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        if ((arg1->f_0_1 & 0x20u) == 0u)
        {
            t20 = (uint32_t)arg1->f_1c + 1u;
            arg1->f_1c = t20;
            if (((int32_t)t20) <= 2)
            {
                ecx = t20;
            }
            else
            {
                ecx = t20;
                arg1->f_1c = 0u;
            }
            t21 = arg1->f_1c;
            *out_eax = t21;
            *out_edx = edx;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                l_8.f_0 = in_ebp;
                pnx_callee_eax = (*out_eax);
                t22 = (XI_AT(-28) StAvatar_Start(0u, (uintptr_t)((struct x_XiDateTime *)ecx), (struct o_10250820_2 *)arg1, t21, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
        }
    }
    if ((arg1->f_0_1 & 4u) != 0u)
    {
        t25 = arg1->f_2c;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebp;
            t26 = ((XI_AT(-28) StAvatar_AdvanceTimers((void *)t25, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, (uintptr_t)arg1, t25, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    if ((arg1->f_0_1 & 8u) != 0u)
    {
        t29 = arg1->f_2c;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t29;
        t30 = (XI_AT(-28) StAvatarFadeUpdate(reg_ebp, (*out_ebx), reg_edi, (*out_edx), in_fswx, (uintptr_t)arg1, t29, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
    if (arg1->f_1c != 2u)
    {
        ebx = in_ebx;
    }
    else
    {
        ebx = arg1->f_2c;
        ebp = 4u;
        edi = (uintptr_t)(&arg1->a_f0[0]);
    L_1024dc25:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t33 = (XI_AT(-32) StChannel_ApplyItem(0u, reg_esi, reg_esi, (uintptr_t)((struct o_1024db80_v160 *)edi), (void *)ebx, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (ebp != 1u)
        {
            eax = t33;
            ecx = t34;
            edx = t35;
            ebp = ebp - 1u;
            edi = (uintptr_t)(&((struct o_1024db80_v160 *)edi)->a_0[7]);
            goto L_1024dc25;
        }
        ecx = t34;
        edx = t35;
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)(&arg1->a_f0[4]);
            t36 = (XI_AT(-32) StChannel_ApplyItem(0u, reg_esi, reg_esi, (uintptr_t)(&arg1->a_f0[4]), (void *)ebx, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t37 = (*out_edx);
        *out_edx = t37;
        {
            pnx_callee_eax = t36;
            t38 = (XI_AT(-44) StChannel_ApplyItem(0u, reg_esi, reg_esi, (uintptr_t)(&arg1->p_1d0), (void *)ebx, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
L_1024dcd3:;
    t40 = arg1->f_2c;
    *out_ecx = t40;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t41 = (uintptr_t)((XI_AT(-24) StAvatarScene_UpdateScene((void *)(*out_ecx), eax, (*out_edx), t40, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_100cd040_v494 *)pnx_callee_eax));
    }
    t42 = ((void *)(*out_ecx));
    t43 = (*out_edx);
    *out_edx = t43;
    {
        l_14.f_0 = t40;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t44 = (uintptr_t)((XI_AT(-28) StAvatarSongUpdate(t42, reg_edi, (*out_edx), reg_esi, in_fswx, (uintptr_t)arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), ((struct o_100cd040_v494 *)pnx_callee_eax));
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    *out_ecx = t45;
    t47 = (StAvatar_SetViewFromDancerCamera(-32, 0x0u, (uintptr_t)arg1, in_df, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
    t48 = ((void *)(*out_ecx));
    t49 = arg1->f_2c;
    *out_ebx = ebx;
    *out_edx = t49;
    {
        l_1c.f_0 = (uintptr_t)arg1;
        t50 = (StAvatar_UpdateInput(-40, (uintptr_t)t48, (uintptr_t)arg1, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, t49, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t51 = ((void *)(*out_ecx));
    t52 = (*out_edx);
    *out_ecx = (uintptr_t)t51;
    *out_edx = t52;
    t53 = (XI_AT(-44) StAvatar_update_trigger_items(0u, ((void *)(*out_ecx)), in_df, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_1024fee0_13 *)(*out_ebx), reg_edi, (struct o_1024fee0_15 *)reg_esi, (uintptr_t)arg1, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t54 = ((void *)(*out_ecx));
    t55 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t56 = (XI_AT(-20) sqTimerNow(0u, t54, t55, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t57 = arg1->f_28;
    arg1->f_28 = t56;
    arg1->f_2c = (uint32_t)((uint32_t)t56 - (uint32_t)t57);
    {
        pnx_callee_eax = (*out_eax);
        t58 = (XI_AT(-20) sqTimerNow(0u, (void *)(t56 - t57), t57, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t59 = (uint32_t)t58 - (uint32_t)arg1->f_38;
    arg1->f_38 = t59;
    *out_ebx = in_ebx;
    return 0u;
L_1024dc5a:;
    if (((int8_t)arg1->f_0_1) >= 0)
    {
        ebx = in_ebx;
    }
    else
    {
        if (((uintptr_t)(&arg1->a_f0[4])) == 0)
        {
            eax = (uintptr_t)(&arg1->a_f0[4]);
            ebx = in_ebx;
        }
        else
        {
            if ((arg1->a_f0[4].f_0_1 & 0x10u) == 0u)
            {
                eax = (uintptr_t)(&arg1->a_f0[4]);
                ebx = in_ebx;
            }
            else
            {
                eax = (uintptr_t)(&arg1->a_f0[4]);
                ebx = arg1->f_2c;
                ebp = 4u;
                edi = (uintptr_t)(&arg1->a_f0[0]);
            L_1024dc7c:;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = eax;
                    t6 = (XI_AT(-32) StChannel_ApplyItem(0u, reg_esi, reg_esi, (uintptr_t)((struct o_1024db80_v341 *)edi), (void *)ebx, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                }
                t7 = (*out_ecx);
                t8 = (*out_edx);
                if (ebp != 1u)
                {
                    eax = t6;
                    ecx = t7;
                    edx = t8;
                    ebp = ebp - 1u;
                    edi = (uintptr_t)(&((struct o_1024db80_v341 *)edi)->a_0[7]);
                    goto L_1024dc7c;
                }
                eax = t6;
                ecx = t7;
                edx = t8;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = eax;
                    (XI_AT(-32) StChannel_ApplyItem(0u, reg_esi, reg_esi, (uintptr_t)(&arg1->a_f0[4]), (void *)ebx, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                }
                t9 = (*out_ecx);
                t10 = (*out_edx);
                if (arg1->f_1c != 2u)
                {
                    ecx = t9;
                    edx = t10;
                    *out_edx = edx;
                    t15 = (XI_AT(-28) StAvatar_ComputeRatioValue((struct o_10251430_0 *)(&arg1->a_f0[4]), &arg1->a_3c[0], reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                }
                else
                {
                    eax = arg1->f_1c;
                    ecx = t9;
                    edx = t10;
                    *out_ecx = ecx;
                    {
                        pnx_callee_eax = eax;
                        t11 = (uint32_t)(XI_AT(-32) StChannel_ApplyItem(0u, reg_esi, reg_esi, (uintptr_t)(&arg1->p_198), (void *)ebx, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                    }
                    t12 = (*out_ecx);
                    *out_edx = (uintptr_t)(&arg1->a_3c[0]);
                    t13 = (XI_AT(-40) StAvatar_ComputeRatioValue((struct o_10251430_0 *)(&arg1->p_198), &arg1->a_3c[0], reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                    t14 = (*out_edx);
                    eax = t13;
                    edx = t14;
                }
            }
        }
    }
    goto L_1024dcd3;
    return 0u;
}

#undef StAvatar_UpdateInput
#undef StAvatar_SetViewFromDancerCamera
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_Update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a14) StAvatar_Update((void *)(uintptr_t)(a0), (struct o_1024db80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
