/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158c40 */
#define XI_TYPED
#include "CTkInputCtrl_GetLRTarget_10158c40.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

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
/* not converted yet: CXiActor_FindNearestLowerInView */
#ifdef XI_JUDGE32
#include "CXiActor_FindNearestLowerInView_10083b40.h"
#ifdef XI_STACK
#define CXiActor_FindNearestLowerInView(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CXiActor_FindNearestLowerInView)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CXiActor_FindNearestLowerInView(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CXiActor_FindNearestLowerInView)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CXiActor_FindNearestLowerInView(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiActor_FindNearestLowerInView(sp, ...) (CXiActor_FindNearestLowerInView)(__VA_ARGS__)
#endif
/* not converted yet: CXiActor_FindNearestHigherInView */
#ifdef XI_JUDGE32
#include "CXiActor_FindNearestHigherInView_10083d00.h"
#ifdef XI_STACK
#define CXiActor_FindNearestHigherInView(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CXiActor_FindNearestHigherInView)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CXiActor_FindNearestHigherInView(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CXiActor_FindNearestHigherInView)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CXiActor_FindNearestHigherInView(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiActor_FindNearestHigherInView(sp, ...) (CXiActor_FindNearestHigherInView)(__VA_ARGS__)
#endif
uintptr_t CTkInputCtrl_GetLRTarget(struct o_10158c40_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10083b40_1 *loc_10;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_10083b40_1 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)CKaTarget_GetTargetCharID((uintptr_t)self, out_edx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (ecx == 0)
    {
        goto L_10158c86;
    }
    if (self == 0)
    {
        eax = 0u;
    }
    else
    {
        t3 = ((struct o_10083b40_1 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx));
        t4 = (*out_ecx);
        eax = (uintptr_t)t3;
        ecx = t4;
    }
    t5 = self->f_64;
    t6 = self->f_60;
    if (((uint8_t)arg1) != 1u)
    {
        ecx = t5;
        edx = t6;
        loc_8 = t5;
        loc_c = t6;
        loc_10 = ((struct o_10083b40_1 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t9 = CXiActor_FindNearestLowerInView(-20, 0x0u, (uintptr_t)loc_10, loc_c, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, loc_8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    else
    {
        ecx = t5;
        edx = t6;
        loc_8 = t5;
        loc_c = t6;
        loc_10 = ((struct o_10083b40_1 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t7 = CXiActor_FindNearestHigherInView(-20, 0x0u, (uintptr_t)loc_10, loc_c, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, loc_8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (eax != 0)
    {
        goto L_10158c98;
    }
L_10158c86:;
    if ((((uint32_t)self->f_60 >> 8u) & 2u) != 0u)
    {
        XiActorHandle_GetActor(-8, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    }
L_10158c98:;
    return reg_eax;
}

#undef XiActorHandle_GetActor
#undef CXiActor_FindNearestLowerInView
#undef CXiActor_FindNearestHigherInView

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_GetLRTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkInputCtrl_GetLRTarget((struct o_10158c40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
