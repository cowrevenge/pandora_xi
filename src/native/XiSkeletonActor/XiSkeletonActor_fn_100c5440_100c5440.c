/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5440 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100c5440_100c5440.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#define XiActorHandle_GetActor(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: ActorHandle_ResolveObject */
#ifdef XI_JUDGE32
#include "ActorHandle_ResolveObject_10081600.h"
#define ActorHandle_ResolveObject(a0, a1, a3, a4) ((uintptr_t)(uint32_t)(ActorHandle_ResolveObject)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t ActorHandle_ResolveObject(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiActor_GetRace */
#ifdef XI_JUDGE32
#include "XiActor_GetRace_10084420.h"
#define XiActor_GetRace(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiActor_GetRace)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t XiActor_GetRace(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkInputCtrl_GetTargetACTORwithCheck */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#define CTkInputCtrl_GetTargetACTORwithCheck(a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CTkInputCtrl_GetTargetACTORwithCheck)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t CTkInputCtrl_GetTargetACTORwithCheck(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiSkeletonActor_fn_100c5440(struct o_100c5440_0 *in_edi, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d14;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100c5440_v6 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100c5440_v33 **t4;
    uintptr_t t5;
    struct o_100c5440_v33 **t6;
    uintptr_t t7;
    struct o_100c5440_v33 *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_100c5440_v6 *)XiActorHandle_GetActor((uintptr_t)(&g_1047d600), edx, esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = (uintptr_t)t1;
        *out_edx = edx;
        XI_CALL((uintptr_t)((struct o_100c5440_v6 *)esi)->f_0->f_334, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100c5440_v6 *)esi), (uintptr_t)0u);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = ((struct o_100c5440_v33 **)CTkInputCtrl_GetTargetACTORwithCheck(g_1057876c, eax, edx, out_edx));
        t5 = (*out_edx);
        if (t4 != 0)
        {
            eax = (uintptr_t)t4;
            goto L_100c547a;
        }
        edx = t5;
        *out_edx = edx;
        t6 = ((struct o_100c5440_v33 **)ActorHandle_ResolveObject((uintptr_t)(&g_10487f58), (uintptr_t)((struct o_100c5440_v6 *)esi), &pnx_callee_eax, out_edx));
        t7 = (*out_edx);
        if (t6 == 0)
        {
            eax = (uintptr_t)t6;
            edx = t7;
            goto L_100c54ae;
        }
        eax = (uintptr_t)t6;
    L_100c547a:;
        *out_edx = (uintptr_t)(*((struct o_100c5440_v33 **)eax));
        t8 = *((struct o_100c5440_v33 **)eax);
        XI_CALL((uintptr_t)t8->f_3f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100c5440_v33 **)eax));
        t9 = (*out_edx);
        t10 = ((uint32_t)XiActor_GetRace(0x0u, (uintptr_t)((struct o_100c5440_v6 *)esi), (uintptr_t)in_edi, t9, (uintptr_t)((struct o_100c5440_v6 *)esi), (uintptr_t)in_edi, (uintptr_t)((struct o_100c5440_v6 *)esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = (*out_edx);
        if (t10 == 5u)
        {
            eax = t10;
            edx = t11;
            goto L_100c549c;
        }
        edx = t11;
        t12 = ((uint32_t)XiActor_GetRace(0x0u, (uintptr_t)((struct o_100c5440_v6 *)esi), (uintptr_t)in_edi, edx, (uintptr_t)((struct o_100c5440_v6 *)esi), (uintptr_t)in_edi, (uintptr_t)((struct o_100c5440_v6 *)esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t13 = (*out_edx);
        if (t12 != 6u)
        {
            eax = t12;
            edx = t13;
            goto L_100c54ae;
        }
        eax = t12;
        edx = t13;
    L_100c549c:;
        d14 = xi_fr(pnx_fcw, ((double)g_10456da8) * ((double)g_10329a34));
        g_10456da8 = (float)d14;
    }
L_100c54ae:;
    g_10456dac = 0u;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100c5440(a0, a1, a2, a3, a4, a5, a6) XiSkeletonActor_fn_100c5440((struct o_100c5440_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
