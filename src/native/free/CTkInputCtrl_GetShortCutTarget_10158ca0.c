/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158ca0 */
#define XI_TYPED
#include "CTkInputCtrl_GetShortCutTarget_10158ca0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

/* not converted yet: Target_FindNearestOnLocalPositiveX */
#ifdef XI_JUDGE32
#include "Target_FindNearestOnLocalPositiveX_10083620.h"
#ifdef XI_STACK
#define Target_FindNearestOnLocalPositiveX(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(Target_FindNearestOnLocalPositiveX)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define Target_FindNearestOnLocalPositiveX(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(Target_FindNearestOnLocalPositiveX)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t Target_FindNearestOnLocalPositiveX(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Target_FindNearestOnLocalPositiveX(sp, ...) (Target_FindNearestOnLocalPositiveX)(__VA_ARGS__)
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
uintptr_t CTkInputCtrl_GetShortCutTarget(struct o_10158c40_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10083b40_v384 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10083b40_v384 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10083b40_v384 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10083b40_v384 *t28;
    uintptr_t t29;
    struct o_10083b40_1 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self == 0)
    {
        goto L_10158d74;
    }
    t1 = (uint32_t)CKaTarget_GetTargetCharID((uintptr_t)self, out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        goto L_10158d74;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = ((struct o_10083b40_1 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        ecx = t4;
        edi = (uintptr_t)t3;
        t10 = self->f_64;
        t11 = self->f_60;
        *out_edx = t10;
        {
            pnx_callee_eax = reg_eax;
            t12 = CXiActor_FindNearestLowerInView(-28, 0x0u, (uintptr_t)((struct o_10083b40_1 *)edi), t11, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, t10, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    else
    {
        edx = t5;
        edi = (uintptr_t)t3;
        t6 = self->f_64;
        t7 = self->f_60;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t8 = CXiActor_FindNearestHigherInView(-28, 0x0u, (uintptr_t)((struct o_10083b40_1 *)edi), t7, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, t6, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    if (eax != 0)
    {
        goto L_10158d84;
    }
    if (((uint8_t)arg1) == 0u)
    {
        goto L_10158d26;
    }
    t14 = self->f_64;
    t15 = self->f_60;
    *out_ecx = t14;
    {
        pnx_callee_eax = reg_eax;
        t16 = ((struct o_10083b40_v384 *)CXiActor_FindNearestLowerInView(-28, 0x0u, (uintptr_t)((struct o_10083b40_1 *)edi), t15, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, t14, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    if (t16 == 0)
    {
        ecx = t17;
        goto L_10158d56;
    }
    eax = (uintptr_t)t16;
L_10158d0d:;
    t18 = self->f_64;
    t19 = self->f_60;
    *out_ecx = t18;
    {
        pnx_callee_eax = reg_eax;
        t20 = ((struct o_10083b40_v384 *)CXiActor_FindNearestLowerInView(-28, 0x0u, eax, t19, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, t18, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    if (t20 != 0)
    {
        eax = (uintptr_t)t20;
        goto L_10158d0d;
    }
    ecx = t21;
    edi = eax;
L_10158d52:;
    if (edi != 0)
    {
        goto L_10158d6c;
    }
L_10158d56:;
    t30 = self->f_64;
    t31 = self->f_60;
    {
        pnx_callee_eax = reg_eax;
        t32 = Target_FindNearestOnLocalPositiveX(-24, 0x0u, t31, t30, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    return t32;
L_10158d26:;
    t22 = self->f_64;
    t23 = self->f_60;
    *out_ecx = t23;
    {
        pnx_callee_eax = reg_eax;
        t24 = ((struct o_10083b40_v384 *)CXiActor_FindNearestHigherInView(-28, 0x0u, (uintptr_t)((struct o_10083b40_1 *)edi), t23, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, t22, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_ecx);
    if (t24 == 0)
    {
        ecx = t25;
        goto L_10158d56;
    }
    eax = (uintptr_t)t24;
L_10158d3b:;
    t26 = self->f_64;
    t27 = self->f_60;
    *out_ecx = t27;
    {
        pnx_callee_eax = reg_eax;
        t28 = ((struct o_10083b40_v384 *)CXiActor_FindNearestHigherInView(-28, 0x0u, eax, t27, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, t26, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_ecx);
    if (t28 != 0)
    {
        eax = (uintptr_t)t28;
        goto L_10158d3b;
    }
    ecx = t29;
    edi = eax;
    goto L_10158d52;
L_10158d6c:;
    return edi;
L_10158d74:;
    t33 = self->f_64;
    t34 = self->f_60;
    {
        pnx_callee_eax = reg_eax;
        t35 = Target_FindNearestOnLocalPositiveX(-24, 0x0u, t34, t33, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    eax = t35;
L_10158d84:;
    return eax;
}

#undef Target_FindNearestOnLocalPositiveX
#undef CXiActor_FindNearestLowerInView
#undef CXiActor_FindNearestHigherInView

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_GetShortCutTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkInputCtrl_GetShortCutTarget((struct o_10158c40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
