/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027dfe0 */
#define XI_TYPED
#include "Chn_do_sqmoMotionDispatchByType_1027dfe0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"
#include "sqmoMotionDispatchByType_1028d930.h"

/* not converted yet: Chn_do_sqmoMotionDispatchByType_shared_step */
#ifdef XI_JUDGE32
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#ifdef XI_STACK
#define Chn_do_sqmoMotionDispatchByType_shared_step(sp, a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(Chn_do_sqmoMotionDispatchByType_shared_step)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define Chn_do_sqmoMotionDispatchByType_shared_step(sp, a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(Chn_do_sqmoMotionDispatchByType_shared_step)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t Chn_do_sqmoMotionDispatchByType_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define Chn_do_sqmoMotionDispatchByType_shared_step(sp, ...) (Chn_do_sqmoMotionDispatchByType_shared_step)(__VA_ARGS__)
#endif
uint32_t Chn_do_sqmoMotionDispatchByType(struct o_1027cc40_t3 *arg1, struct o_1027dfe0_1 *arg2, struct o_1027dfe0_2 *arg3, uint32_t in_edi, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_1027dfe0_v10 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_1027dfe0_v10 *t5;
    uint32_t t6;
    uintptr_t t9;
    if (!((arg3->f_0 >> 8u) & 1u))
    {
        t4 = arg3->f_ac;
        *out_eax = (uintptr_t)arg2;
        *out_edx = t4;
        t5 = ((struct o_1027dfe0_v10 *)(XI_AT(-20) game_in_file_sqmoMixerMotion_b_shared_step(((void *)(*out_ecx)), (*out_edx), (uintptr_t)arg2, t4)));
        t6 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t5;
        edx = t6;
    }
    else
    {
        t1 = (uint32_t)(((int32_t)arg3->f_98) >> 1u);
        *out_eax = t1;
        *out_edx = in_edx;
        {
            l_8.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)arg2;
            t2 = ((XI_AT(-20) sqmoMotionDispatchByType((struct o_1028d930_0 *)arg2, t1, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027dfe0_v10 *)pnx_callee_eax));
        }
        t3 = (*out_edx);
        eax = (uintptr_t)t2;
        edx = t3;
    }
    if ((*(uint32_t *)&arg3->f_9c) == 0x3f800000u)
    {
        esi = (uintptr_t)((struct o_1027dfe0_v31 *)eax);
        eax = *(uint32_t *)&arg3->f_9c;
    }
    else
    {
        esi = (uintptr_t)((struct o_1027dfe0_v31 *)eax);
        eax = *(uint32_t *)&arg3->f_9c;
        d7 = xi_fr(pnx_fcw, ((double)((struct o_1027dfe0_v31 *)esi)->a_0[0].a_0[0]) * ((double)arg3->f_9c));
        ((struct o_1027dfe0_v31 *)esi)->a_0[0].a_0[0] = (float)((float)d7);
        d8 = xi_fr(pnx_fcw, ((double)arg3->f_9c) * ((double)((struct o_1027dfe0_v31 *)esi)->a_0[0].a_0[2]));
        ((struct o_1027dfe0_v31 *)esi)->a_0[0].a_0[2] = (float)((float)d8);
    }
    *out_edx = edx;
    Chn_do_sqmoMotionDispatchByType_shared_step(-20, (uintptr_t)arg1, (uintptr_t)((struct o_1027dfe0_v43 *)esi), (*out_eax), reg_esi, out_ecx, out_edx, (uintptr_t)arg1, (uintptr_t)((struct o_1027dfe0_v43 *)esi));
    t9 = (*out_edx);
    if ((*(uint32_t *)&arg3->f_9c) == 0x3f800000u)
    {
        eax = *(uint32_t *)&arg3->f_9c;
        edx = t9;
    }
    else
    {
        eax = *(uint32_t *)&arg3->f_9c;
        edx = t9;
        d10 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg3->f_9c));
        d11 = xi_fr(pnx_fcw, d10 * ((double)((struct o_1027dfe0_v43 *)esi)->a_0[0].a_0[0]));
        ((struct o_1027dfe0_v43 *)esi)->a_0[0].a_0[0] = (float)((float)d11);
        d12 = xi_fr(pnx_fcw, d10 * ((double)((struct o_1027dfe0_v43 *)esi)->a_0[0].a_0[2]));
        ((struct o_1027dfe0_v43 *)esi)->a_0[0].a_0[2] = (float)((float)d12);
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef Chn_do_sqmoMotionDispatchByType_shared_step
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_do_sqmoMotionDispatchByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) Chn_do_sqmoMotionDispatchByType((struct o_1027cc40_t3 *)(uintptr_t)(a0), (struct o_1027dfe0_1 *)(uintptr_t)(a1), (struct o_1027dfe0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
