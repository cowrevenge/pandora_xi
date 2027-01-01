/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a2d0 */
#define XI_TYPED
#include "FDtBrowser_Step_1010a2d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FDtFileParser_DoFileParse */
#ifdef XI_JUDGE32
#include "FDtFileParser_DoFileParse_1010c990.h"
#ifdef XI_STACK
#define FDtFileParser_DoFileParse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FDtFileParser_DoFileParse)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define FDtFileParser_DoFileParse(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FDtFileParser_DoFileParse)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t FDtFileParser_DoFileParse(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtFileParser_DoFileParse(sp, ...) (FDtFileParser_DoFileParse)(__VA_ARGS__)
#endif
/* not converted yet: FDtHist_dtor */
#ifdef XI_JUDGE32
#include "FDtHist_dtor_1010cf30.h"
#ifdef XI_STACK
#define FDtHist_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (FDtHist_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define FDtHist_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (FDtHist_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void FDtHist_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtHist_dtor(sp, ...) (FDtHist_dtor)(__VA_ARGS__)
#endif
/* not converted yet: FDtHist_ctor */
#ifdef XI_JUDGE32
#include "FDtHist_ctor_1010d110.h"
#ifdef XI_STACK
#define FDtHist_ctor(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(FDtHist_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define FDtHist_ctor(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(FDtHist_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t FDtHist_ctor(uintptr_t, uintptr_t, uintptr_t);
#define FDtHist_ctor(sp, ...) (FDtHist_ctor)(__VA_ARGS__)
#endif
/* not converted yet: FDtHist_Eval */
#ifdef XI_JUDGE32
#include "FDtHist_Eval_1010ea10.h"
#ifdef XI_STACK
#define FDtHist_Eval(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(FDtHist_Eval)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define FDtHist_Eval(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(FDtHist_Eval)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t FDtHist_Eval(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtHist_Eval(sp, ...) (FDtHist_Eval)(__VA_ARGS__)
#endif
uintptr_t FDtBrowser_Step(struct o_1010a2d0_0 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1010a2d0_v40 *edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_1010a2d0_v40 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1010a2d0_v40 *t18;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((uint32_t)self->f_8e8 > 6u)
    {
        goto L_1010a391;
    }
    eax = self->f_8e8;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_1010a2e9;
        case 6:
            goto L_1010a37a;
        case 4:
            ;
        case 5:
            goto L_1010a391;
        case 2:
            ;
        case 3:
            goto L_1010a399;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1010a2e9:;
    t5 = FDtFileParser_DoFileParse(-8, 0x0u, (uintptr_t)self, in_af, in_cf, in_df, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        edx = t6;
        goto L_1010a306;
    }
    self->f_8e8 = 1u;
    return self->f_8e8;
L_1010a306:;
    if (self->f_80c == 0)
    {
        goto L_1010a387;
    }
    ecx = (uintptr_t)self->f_80c;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (FDtDataSet_FDtDataSet_GetNode((struct o_1010b690_0 *)((struct o_1010a2d0_v29 *)ecx), 0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        goto L_1010a387;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    if (self->f_8f0 != 0)
    {
        edi = self->f_8f0;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (FDtHist_dtor(-12, 0x0u, (uintptr_t)edi, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        *out_ecx = t11;
        *out_edx = t12;
        (XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t13 = (uint32_t)(*out_ecx);
        t14 = (uint32_t)(*out_edx);
        ecx = t13;
        edx = t14;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t15 = ((struct o_1010a2d0_v40 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x4cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t15 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t15;
        t16 = self->f_8ec;
        t17 = (uintptr_t)self->f_80c;
        t18 = ((struct o_1010a2d0_v40 *)FDtHist_ctor(-16, (uintptr_t)((struct o_1010a2d0_v40 *)eax), t17, t16));
        eax = (uintptr_t)t18;
    }
    self->f_8f0 = ((struct o_1010a2d0_v40 *)eax);
    if (((struct o_1010a2d0_v40 *)eax) == 0)
    {
        goto L_1010a387;
    }
L_1010a368:;
    self->f_8e8 = 3u;
    return self->f_8e8;
L_1010a37a:;
    *out_eax = eax;
    t4 = XI_CALL_AT(-4, (uintptr_t)self->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    if (t4 == 0)
    {
        goto L_1010a391;
    }
L_1010a387:;
    self->f_8e8 = 7u;
L_1010a391:;
    return self->f_8e8;
L_1010a399:;
    if (self->f_8f0 == 0)
    {
        goto L_1010a387;
    }
    ecx = (uintptr_t)self->f_8f0;
    t2 = ((uint32_t)FDtHist_Eval(-8, 0x0u, (uintptr_t)((struct o_1010a2d0_v40 *)ecx), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (t2 > 3u)
    {
        goto L_1010a391;
    }
    eax = t2;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_1010a368;
        case 0:
            goto L_1010a3b4;
        case 1:
            goto L_1010a3c6;
        case 3:
            goto L_1010a3d8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1010a3b4:;
    self->f_8e8 = 2u;
    return self->f_8e8;
L_1010a3c6:;
    self->f_8e8 = 5u;
    return self->f_8e8;
L_1010a3d8:;
    self->f_8e8 = 4u;
    return self->f_8e8;
}

#undef FDtFileParser_DoFileParse
#undef FDtHist_dtor
#undef FDtHist_ctor
#undef FDtHist_Eval
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_Step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a13) FDtBrowser_Step((struct o_1010a2d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
