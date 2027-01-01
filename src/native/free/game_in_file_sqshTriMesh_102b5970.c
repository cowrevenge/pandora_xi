/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5970 */
#define XI_TYPED
#include "game_in_file_sqshTriMesh_102b5970.h"
#include "SqVtx_Create_102a9540.h"
#include "sqshTriMeshCalcVertexIndices_102b56d0.h"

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
void game_in_file_sqshTriMesh(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, struct o_102b5970_4 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    struct o_102a9600_v16 *t4;
    struct o_102b5970_v70 *t5;
    void *t6;
    struct o_102b5970_v70 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5995;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b599d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_ebp = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b59d7;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_ebp = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b59db;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_ebp = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b59e2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_ebp = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b59f5;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5a26;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5a2d;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5a30;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5a47;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5a52;
        default:
            break;
    }
    q1 = (int64_t)cow_muls(0x55555556u, (uint32_t)arg2);
    t2 = (uintptr_t)arg1->f_34;
    arg1->f_48 = arg2;
    t3 = cow_qhi(q1) + (cow_qhi(q1) >> 0x1fu);
    arg1->f_44 = t3;
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
    E_102b5995:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-12) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a9600_v16 *)pnx_callee_eax));
        }
        arg1->f_34 = (struct o_102b5970_v70 *)t4;
    }
E_102b599d:;
    arg1->f_34->f_14 = arg3;
    t5 = arg1->f_34;
    *out_ecx = (uintptr_t)t5;
    ((uint32_t)sqVtxCheckFieldSize(-32, (uintptr_t)((struct o_102b5970_v70 *)(*out_ecx)), 3u, (uintptr_t)t5, 0u, arg4, in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t6 = ((void *)(*out_ecx));
    t7 = arg1->f_34;
    *out_ecx = (uintptr_t)t6;
    *out_edx = arg5;
    ((uint32_t)sqVtxCheckFieldSize(-48, (uintptr_t)((void *)(*out_ecx)), 3u, (uintptr_t)t7, 1u, arg5, in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (arg6 != 0u)
    {
        ecx = t8;
        edx = t9;
    E_102b59d7:;
        if (((int32_t)arg2) > 0)
        {
        E_102b59db:;
            if (arg1->f_4c == 0)
            {
                eax = arg1->f_4c;
            }
            else
            {
                eax = arg1->f_4c;
            E_102b59e2:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t10 = ((uint32_t)sqMemFree(-28, eax, (uintptr_t)(&g_103c1fb0), 0x1b2u, in_df, &pnx_callee_eax, out_ecx, out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
            }
        E_102b59f5:;
            *out_eax = (uint32_t)eax;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t13 = ((uint32_t)sqMemPoolAlloc(-36, 0x0u, 0x1b2u, 1u, (uint32_t)arg2 << 2u, (uintptr_t)(&g_103c1fb0), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            arg1->f_4c = t13;
            esi = arg6;
            edi = t13;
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
E_102b5a26:;
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
    }
    else
    {
        eax = (uintptr_t)arg1->f_34;
    E_102b5a2d:;
        eax = ((struct o_10055780_v108 *)eax)->f_54;
    }
E_102b5a30:;
    *out_eax = eax;
    *out_ecx = arg3;
    *out_edx = (uintptr_t)(&arg1->a_8[3]);
    t14 = ((uint32_t)SqBounds_ComputeBounds(-28, (uintptr_t)(&arg1->a_8[3]), eax, arg3, (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (arg6 == 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
    E_102b5a47:;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-20) sqshTriMeshCalcVertexIndices(0u, (uintptr_t)((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
E_102b5a52:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sqMemPoolAlloc
#undef sqMemFree
#undef SqBounds_ComputeBounds
#undef sqVtxCheckFieldSize
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshTriMesh(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) game_in_file_sqshTriMesh(((a0) == 0x102b5995u ? 1u : (a0) == 0x102b599du ? 2u : (a0) == 0x102b59d7u ? 3u : (a0) == 0x102b59dbu ? 4u : (a0) == 0x102b59e2u ? 5u : (a0) == 0x102b59f5u ? 6u : (a0) == 0x102b5a26u ? 7u : (a0) == 0x102b5a2du ? 8u : (a0) == 0x102b5a30u ? 9u : (a0) == 0x102b5a47u ? 10u : (a0) == 0x102b5a52u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_102b5970_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
