/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c33d0 */
#define XI_TYPED
#include "XiAtelMess_idle_100c33d0.h"
#include "XiAtelMess_XiAtelMess_get_member_for_idle_100c2fb0.h"
#include "XiAtelMess_XiAtelMess_get_member_for_idle_a_100c30e0.h"
#include "XiAtelMess_XiAtelMess_get_member_ptr_for_idle_100c2fd0.h"
#include "XiAtelMess_XiAtelMess_set_color_if_nonzero_100c3110.h"
#include "XiAtelMess_XiAtelMess_set_owner_100c2fc0.h"
#include "XiAtelMess_idle_get_member_helper_100c1610.h"
#include "XiAtelMess_list_remove_100c3290.h"
#include "XiEvent_GetSingleton_100bd760.h"

/* not converted yet: XiAtelMess_idle_inner_step */
#ifdef XI_JUDGE32
#include "XiAtelMess_idle_inner_step_100c1190.h"
#ifdef XI_STACK
#define XiAtelMess_idle_inner_step(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(XiAtelMess_idle_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define XiAtelMess_idle_inner_step(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(XiAtelMess_idle_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t XiAtelMess_idle_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiAtelMess_idle_inner_step(sp, ...) (XiAtelMess_idle_inner_step)(__VA_ARGS__)
#endif
/* not converted yet: XiAtelMess_MesDecode */
#ifdef XI_JUDGE32
#include "XiAtelMess_MesDecode_100c1650.h"
#ifdef XI_STACK
#define XiAtelMess_MesDecode(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(XiAtelMess_MesDecode)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define XiAtelMess_MesDecode(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(XiAtelMess_MesDecode)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t XiAtelMess_MesDecode(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelMess_MesDecode(sp, ...) (XiAtelMess_MesDecode)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_StepTimedMessage */
#ifdef XI_JUDGE32
#include "XiEvent_StepTimedMessage_100c3480.h"
#ifdef XI_STACK
#define XiEvent_StepTimedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(XiEvent_StepTimedMessage)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define XiEvent_StepTimedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(XiEvent_StepTimedMessage)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a18), (a19), (a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t XiEvent_StepTimedMessage(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_StepTimedMessage(sp, ...) (XiEvent_StepTimedMessage)(__VA_ARGS__)
#endif
uintptr_t XiAtelMess_idle(struct o_10093e30_0 *self, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100c3300_v63 *t1;
    uintptr_t t10;
    struct o_100c33d0_v47 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100c33d0_v76 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    struct o_100c3290_v45 *t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10004eb0_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_0 != 0)
    {
        esi = (uintptr_t)self->f_0;
        edx = in_edx;
    L_100c33df:;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (XiAtelMess_XiAtelMess_get_member_for_idle_a((struct o_100c30e0_0 *)((struct o_100c3290_v45 *)esi), &pnx_callee_eax), ((struct o_100c3300_v63 *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        *out_edx = t2;
        {
            pnx_callee_eax = reg_eax;
            t3 = (XiAtelMess_XiAtelMess_get_member_for_idle((uintptr_t *)t1, &pnx_callee_eax), pnx_callee_eax);
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 != 0)
        {
            edx = t5;
            edi = (uintptr_t)t1;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            edi = (uintptr_t)t1;
            {
                pnx_callee_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t6 = ((XI_AT(-16) XiEvent_GetSingleton(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10004eb0_0 *)pnx_callee_eax));
            }
            t7 = (*out_edx);
            *out_edx = t7;
            {
                pnx_callee_eax = reg_eax;
                t8 = (XiAtelMess_idle_get_member_helper((uintptr_t *)t6, &pnx_callee_eax), pnx_callee_eax);
            }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (t8 != 0)
            {
                edx = t10;
            }
            else
            {
                eax = t8;
                ecx = t9;
                edx = t10;
                {
                    pnx_callee_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t11 = ((XI_AT(-20) XiEvent_GetSingleton(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100c33d0_v47 *)pnx_callee_eax));
                }
                t12 = (*out_edx);
                t13 = ((uint32_t)XiAtelMess_idle_inner_step(-20, (uintptr_t)t11, (uintptr_t)((struct o_100c3300_v63 *)edi), out_ecx, out_edx));
                t14 = (*out_edx);
                *out_edx = t14;
                XiAtelMess_XiAtelMess_set_owner((struct o_10004ed0_0 *)((struct o_100c3300_v63 *)edi), 1u);
                t15 = (*out_edx);
                edx = t15;
            }
        }
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t16 = (XiAtelMess_XiAtelMess_get_member_for_idle((uintptr_t *)((struct o_10004eb0_0 *)edi), &pnx_callee_eax), pnx_callee_eax);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (t16 != 1u)
        {
            edx = t18;
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            {
                pnx_callee_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t19 = ((XI_AT(-16) XiEvent_GetSingleton(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100c33d0_v76 *)pnx_callee_eax));
            }
            t20 = (*out_edx);
            *out_edx = t20;
            t21 = ((uint32_t)XiAtelMess_MesDecode(-16, 0x0u, (uintptr_t)t19, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t22 = (*out_edx);
            if (t21 == 0u)
            {
                edx = t22;
            }
            else
            {
                eax = t21;
                edx = t22;
                *out_edx = edx;
                XiAtelMess_XiAtelMess_set_owner((struct o_10004ed0_0 *)((struct o_10004eb0_0 *)edi), 2u);
                t23 = (*out_ecx);
                t24 = (*out_edx);
                *out_edx = t24;
                {
                    pnx_callee_eax = reg_eax;
                    t25 = (XiAtelMess_XiAtelMess_get_member_ptr_for_idle(t23, &pnx_callee_eax), pnx_callee_eax);
                }
                t26 = (*out_edx);
                t27 = ((uint32_t)t25 & 0xffffff00u) | (*((uint8_t *)t25));
                *out_edx = t26;
                XiAtelMess_XiAtelMess_set_color_if_nonzero((struct o_100c3110_0 *)((struct o_100c3290_v45 *)esi), t27);
                t28 = (*out_edx);
                edx = t28;
            }
        }
        *out_edx = edx;
        t29 = ((struct o_100c3290_v45 *)esi)->f_5c;
        {
            pnx_callee_eax = reg_eax;
            t30 = ((uint32_t)XiEvent_StepTimedMessage(-16, 0x0u, (uintptr_t)((struct o_100c3290_v45 *)esi), in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t31 = (*out_edx);
        if (t30 != 1u)
        {
            edx = t31;
            edi = (uintptr_t)t29;
        }
        else
        {
            eax = t30;
            edx = t31;
            edi = (uintptr_t)t29;
            {
                pnx_callee_eax = reg_eax;
                ((XI_AT(-20) XiAtelMess_list_remove(0u, (struct o_100c3290_1 *)self, (struct o_100c3290_2 *)((struct o_100c3290_v45 *)esi), edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t32 = (*out_edx);
            edx = t32;
        }
        if (((struct o_100c33d0_v167 *)edi) != 0)
        {
            esi = (uintptr_t)((struct o_100c33d0_v167 *)edi);
            goto L_100c33df;
        }
    }
    return reg_eax;
}

#undef XiAtelMess_idle_inner_step
#undef XiAtelMess_MesDecode
#undef XiEvent_StepTimedMessage

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_idle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) XiAtelMess_idle((struct o_10093e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
