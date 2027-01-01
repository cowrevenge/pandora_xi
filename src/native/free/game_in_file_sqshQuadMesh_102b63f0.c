/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b63f0 */
#define XI_TYPED
#include "game_in_file_sqshQuadMesh_102b63f0.h"
#include "SqVtx_Create_102a9540.h"
#include "sqshQuadMeshCalcVertexIndices_102b60e0.h"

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
    struct o_102a9600_v16 *t2;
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
            t2 = ((XI_AT(-12) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a9600_v16 *)pnx_callee_eax));
        }
        arg1->f_34 = (struct o_102b63f0_t3 *)t2;
    }
    arg1->f_34->f_14 = arg3;
    t3 = arg1->f_34;
    *out_eax = (uintptr_t)t3;
    t4 = ((uint32_t)sqVtxCheckFieldSize(-32, (uintptr_t)((void *)(*out_ecx)), 3u, (uintptr_t)t3, 0u, arg4, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t5 = arg1->f_34;
    *out_ecx = (uintptr_t)arg5;
    *out_edx = (uintptr_t)t5;
    ((uint32_t)sqVtxCheckFieldSize(-48, (uintptr_t)((void *)(*out_ecx)), 3u, (uintptr_t)t5, 1u, (uintptr_t)arg5, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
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
                t8 = ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103c2074), 0x1d4u, in_df, &pnx_callee_eax, out_ecx, out_edx));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                eax = t8;
                ecx = t9;
                edx = t10;
            }
            *out_eax = (uint32_t)eax;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t11 = ((uint32_t)sqMemPoolAlloc(-36, 0x0u, 0x1d4u, 1u, (uint32_t)arg2 << 2u, (uintptr_t)(&g_103c2074), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
    t12 = ((uint32_t)SqBounds_ComputeBounds(-28, (uintptr_t)(&arg1->a_8[3]), eax, arg3, reg_ebx, reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu));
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

#undef sqMemPoolAlloc
#undef sqMemFree
#undef SqBounds_ComputeBounds
#undef sqVtxCheckFieldSize

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshQuadMesh(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) game_in_file_sqshQuadMesh((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (struct o_102b63f0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
