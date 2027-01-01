/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ada50 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_b_102ada50.h"
#include "SqVtx_Create_102a9540.h"
#include "SqshCurves_RebuildIndex_102ad9b0.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: SqBounds_ComputeBounds */
#ifdef XI_JUDGE32
#include "SqBounds_ComputeBounds_1028da40.h"
#ifdef XI_STACK
#define SqBounds_ComputeBounds(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(SqBounds_ComputeBounds)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10)))
#else
#define SqBounds_ComputeBounds(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(SqBounds_ComputeBounds)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10)))
#endif
#else
extern uintptr_t SqBounds_ComputeBounds(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define SqBounds_ComputeBounds(sp, ...) (SqBounds_ComputeBounds)(__VA_ARGS__)
#endif
/* not converted yet: sqVtxCheckFieldSize */
#ifdef XI_JUDGE32
#include "sqVtxCheckFieldSize_102a9910.h"
#ifdef XI_STACK
#define sqVtxCheckFieldSize(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(sqVtxCheckFieldSize)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define sqVtxCheckFieldSize(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(sqVtxCheckFieldSize)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t sqVtxCheckFieldSize(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqVtxCheckFieldSize(sp, ...) (sqVtxCheckFieldSize)(__VA_ARGS__)
#endif
void SqshCurves_in_file_sqshCurves_b(void *arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, struct o_102ada50_4 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t t1;
    uint32_t t10;
    struct o_10002760_0 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_102ada50_v12 *t2;
    struct o_102ada50_t3 *t3;
    struct o_102ada50_t3 *t4;
    uint32_t t5;
    struct o_102ada50_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    arg1->f_4c = arg7;
    t1 = (uintptr_t)arg1->f_34;
    arg1->f_44 = arg5;
    if (t1 == 0)
    {
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-16) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102ada50_v12 *)pnx_callee_eax));
        }
        arg1->f_34 = (struct o_102ada50_t3 *)t2;
    }
    t3 = arg1->f_34;
    t3->f_14 = arg2;
    t4 = arg1->f_34;
    *out_eax = (uintptr_t)t4;
    t5 = ((uint32_t)sqVtxCheckFieldSize(-36, (uintptr_t)((void *)(*out_ecx)), 3u, (uintptr_t)t4, 0u, arg3, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t6 = arg1->f_34;
    *out_ecx = (uintptr_t)arg4;
    *out_edx = (uintptr_t)t6;
    ((uint32_t)sqVtxCheckFieldSize(-52, (uintptr_t)((void *)(*out_ecx)), 2u, (uintptr_t)t6, 2u, (uintptr_t)arg4, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (arg6 == 0u)
    {
        edx = t8;
    }
    else
    {
        ecx = t7;
        edx = t8;
        if (((int32_t)arg5) > 0)
        {
            if (arg1->f_48 != 0)
            {
                eax = (uintptr_t)arg1->f_48;
                *out_ecx = ecx;
                *out_edx = edx;
                ((uint32_t)sqMemFree(-32, eax, (uintptr_t)(&g_103bef68), 0x212u, in_df, &pnx_callee_eax, out_ecx, out_edx));
                t9 = (*out_ecx);
                t10 = (uint32_t)(*out_edx);
                ecx = t9;
                edx = t10;
            }
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t11 = ((struct o_10002760_0 *)sqMemPoolAlloc(-36, 0x0u, 0x212u, 1u, (uint32_t)arg5 << 2u, (uintptr_t)(&g_103bef68), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_edx);
            arg1->f_48 = t11;
            esi = arg6;
            edi = (uintptr_t)t11;
            ecx = ((uint32_t)arg5 << 2u) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = 0u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            edx = t12;
        }
    }
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
    }
    else
    {
        eax = (uintptr_t)arg1->f_34;
        eax = ((struct o_102ada50_t3 *)eax)->f_54;
    }
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg1->a_8[3]);
    *out_edx = edx;
    t13 = ((uint32_t)SqBounds_ComputeBounds(-28, (uintptr_t)(&arg1->a_8[3]), eax, arg2, reg_ebx, reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t14 = (uintptr_t)((struct o_102725c0_1 *)(*out_ecx));
    t15 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)(&arg1->a_8[3]);
        l_14.f_0 = eax;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) SqshCurves_RebuildIndex(0u, (struct o_10002760_0 *)((struct o_102725c0_1 *)(*out_ecx)), (struct o_102ad9b0_2 *)arg1, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

#undef sqMemPoolAlloc
#undef sqMemFree
#undef SqBounds_ComputeBounds
#undef sqVtxCheckFieldSize
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) SqshCurves_in_file_sqshCurves_b((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_102ada50_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
