/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ada50 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_b_102ada50.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqVtx_Create_102a9540.h"
#include "SqshCurves_RebuildIndex_102ad9b0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqVtxCheckFieldSize_102a9910.h"

void SqshCurves_in_file_sqshCurves_b(void *arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, struct o_102ada50_4 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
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
    t5 = (XI_AT(-36) sqVtxCheckFieldSize(((void *)(*out_ecx)), 3u, (struct o_102a9910_2 *)t4, 0u, arg3, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t6 = arg1->f_34;
    *out_ecx = (uintptr_t)arg4;
    *out_edx = (uintptr_t)t6;
    (XI_AT(-52) sqVtxCheckFieldSize(((void *)(*out_ecx)), 2u, (struct o_102a9910_2 *)t6, 2u, (uintptr_t)arg4, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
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
                (XI_AT(-32) sqMemFree(eax, (uintptr_t)(&g_103bef68), 0x212u, in_df, &pnx_callee_eax, out_ecx, out_edx));
                t9 = (*out_ecx);
                t10 = (uint32_t)(*out_edx);
                ecx = t9;
                edx = t10;
            }
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t11 = ((struct o_10002760_0 *)(XI_AT(-36) sqMemPoolAlloc(0u, 0x212u, 1u, (uint32_t)arg5 << 2u, (uintptr_t)(&g_103bef68), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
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
    t13 = SqBounds_ComputeBounds((uintptr_t)(&arg1->a_8[3]), (struct o_1028da40_1 *)eax, arg2, reg_ebx, reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t14 = (uintptr_t)((struct o_1026fbd0_8 *)(*out_ecx));
    t15 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)(&arg1->a_8[3]);
        l_14.f_0 = eax;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) SqshCurves_RebuildIndex(0u, (struct o_10002760_0 *)((struct o_1026fbd0_8 *)(*out_ecx)), (struct o_102ad9b0_2 *)arg1, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) SqshCurves_in_file_sqshCurves_b((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_102ada50_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
