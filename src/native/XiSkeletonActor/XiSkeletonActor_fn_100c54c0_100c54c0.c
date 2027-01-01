/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c54c0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100c54c0_100c54c0.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "XiActor_GetRace_10084420.h"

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
uintptr_t XiSkeletonActor_fn_100c54c0(uint32_t in_edi, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double d16;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100c5410_v6 *esi;
    struct o_100c5410_v6 *t1;
    struct o_100c5440_v34 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    struct o_100a7b80_v899 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10081600_r *t6;
    uintptr_t t7;
    struct o_10081600_r *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_100c5410_v6 *)XiActorHandle_GetActor(-8, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = t1;
        *out_eax = (uintptr_t)esi->f_0;
        *out_edx = edx;
        t3 = esi->f_0;
        t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_334, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)0u);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = ((struct o_10081600_r *)CTkInputCtrl_GetTargetACTORwithCheck((struct o_10157cf0_0 *)g_1057876c, t4, (*out_edx), out_edx));
        t7 = (*out_edx);
        if (t6 != 0)
        {
            eax = (uintptr_t)t6;
            goto L_100c54fa;
        }
        edx = t7;
        *out_edx = edx;
        t8 = (XI_AT(-8) ActorHandle_ResolveObject((struct o_10081600_0 *)(&g_10487f58), reg_esi, &pnx_callee_eax, out_edx));
        t9 = (*out_edx);
        if (t8 == 0)
        {
            eax = (uintptr_t)t8;
            edx = t9;
            goto L_100c552e;
        }
        eax = (uintptr_t)t8;
    L_100c54fa:;
        *out_edx = (uintptr_t)((struct o_10081600_r *)eax)->f_0;
        t10 = ((struct o_10081600_r *)eax)->f_0;
        XI_CALL_AT(-4, (uintptr_t)t10->f_3f8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10081600_r *)eax), (uintptr_t)0u, 0u);
        t11 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XI_AT(-8) XiActor_GetRace(0u, (struct o_10084420_1 *)esi, reg_edi, t11, reg_esi, (struct o_10044ae0_v115 *)reg_edi, (struct o_10084420_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_edx);
        if (t12 == 5u)
        {
            eax = t12;
            edx = t13;
            goto L_100c551c;
        }
        edx = t13;
        {
            pnx_callee_eax = (*out_eax);
            t14 = (XI_AT(-8) XiActor_GetRace(0u, (struct o_10084420_1 *)esi, reg_edi, edx, reg_esi, (struct o_10044ae0_v115 *)reg_edi, (struct o_10084420_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t15 = (*out_edx);
        if (t14 != 6u)
        {
            eax = t14;
            edx = t15;
            goto L_100c552e;
        }
        eax = t14;
        edx = t15;
    L_100c551c:;
        d16 = xi_fr(pnx_fcw, ((double)g_10456da8) * ((double)g_10329a34));
        g_10456da8 = (float)((float)d16);
    }
L_100c552e:;
    g_10456dac = 0x40a00000u;
    *out_edx = edx;
    return eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100c54c0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a2) XiSkeletonActor_fn_100c54c0((a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
