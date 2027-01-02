/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b63f0 */
#define XI_TYPED
#include "game_in_file_sqshQuadMesh_102b63f0.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqVtx_Create_102a9540.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqVtxCheckFieldSize_102a9910.h"
#include "sqshQuadMeshCalcVertexIndices_102b60e0.h"

void game_in_file_sqshQuadMesh(uintptr_t arg4, void *arg5, uint32_t arg6, struct o_102b63f0_3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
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
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10299b50_v211 *t2;
    struct o_102b63f0_t3 *t3;
    uint32_t t4;
    struct o_102b63f0_t3 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    arg1->f_48 = arg2;
    t1 = (uint32_t)(((int32_t)((uint32_t)arg2 + (((uint32_t)(((int32_t)arg2) >> 0x1fu)) & 3u))) >> 2u);
    arg1->f_44 = t1;
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-12) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10299b50_v211 *)pnx_callee_eax));
        }
        arg1->f_34 = (struct o_102b63f0_t3 *)t2;
    }
    arg1->f_34->f_14 = arg3;
    t3 = arg1->f_34;
    *out_eax = (uintptr_t)t3;
    t4 = (XI_AT(-32) sqVtxCheckFieldSize(((void *)(*out_ecx)), 3u, (struct o_102a9910_2 *)t3, 0u, arg4, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t5 = arg1->f_34;
    *out_ecx = (uintptr_t)arg5;
    *out_edx = (uintptr_t)t5;
    (XI_AT(-48) sqVtxCheckFieldSize(((void *)(*out_ecx)), 3u, (struct o_102a9910_2 *)t5, 1u, (uintptr_t)arg5, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (arg6 != 0u)
    {
        ecx = t6;
        edx = t7;
        if (((int32_t)arg2) > 0)
        {
            if (arg1->f_4c == 0)
            {
                eax = arg1->f_4c;
            }
            else
            {
                eax = arg1->f_4c;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t8 = (uint32_t)(XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103c2074), 0x1d4u, in_df, &pnx_callee_eax, out_ecx, out_edx));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                eax = t8;
                ecx = t9;
                edx = t10;
            }
            *out_eax = (uint32_t)eax;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t11 = (XI_AT(-36) sqMemPoolAlloc(0u, 0x1d4u, 1u, (uint32_t)arg2 << 2u, (uintptr_t)(&g_103c2074), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            arg1->f_4c = t11;
            esi = arg6;
            edi = t11;
            ecx = ((uint32_t)arg2 << 2u) >> 2u;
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
        }
    }
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
    }
    else
    {
        eax = (uintptr_t)arg1->f_34;
        eax = ((struct o_102b63f0_t3 *)eax)->f_54;
    }
    *out_eax = eax;
    *out_ecx = arg3;
    *out_edx = (uintptr_t)(&arg1->a_8[3]);
    t12 = SqBounds_ComputeBounds((uintptr_t)(&arg1->a_8[3]), (struct o_1028da40_1 *)eax, arg3, reg_ebx, reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (arg6 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-20) sqshQuadMeshCalcVertexIndices(0u, (*out_ecx), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshQuadMesh(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) game_in_file_sqshQuadMesh((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (struct o_102b63f0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
