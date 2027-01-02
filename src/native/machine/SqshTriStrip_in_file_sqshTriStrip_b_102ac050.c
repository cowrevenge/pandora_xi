/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac050 */
#define XI_TYPED
#include "SqshTriStrip_in_file_sqshTriStrip_b_102ac050.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqVtx_Create_102a9540.h"
#include "SqshTriStrip_ForEachTriangle_102abee0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqVtxCheckFieldSize_102a9910.h"

void SqshTriStrip_in_file_sqshTriStrip_b_102ac050(uintptr_t in_edx, struct o_102ac050_1 *arg_0x4, uintptr_t arg_0x8, void *arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uint32_t arg_0x18, struct x_XiDateTime *arg_0x1c, uintptr_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10299b50_v211 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101245d0_1 *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    struct o_10299d80_v146 *t3;
    uint32_t t4;
    void *t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg_0x4->f_34 != 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-20) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10299b50_v211 *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        arg_0x4->f_34 = (struct o_10299d80_v146 *)t1;
        edx = t2;
    }
    t3 = arg_0x4->f_34;
    t3->f_14 = arg_0x8;
    *out_eax = arg_0x8;
    *out_ecx = (uintptr_t)arg_0xc;
    t4 = (XI_AT(-36) sqVtxCheckFieldSize(((void *)(*out_ecx)), 3u, (struct o_102a9910_2 *)t3, 0u, (uintptr_t)arg_0xc, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t5 = ((void *)(*out_ecx));
    *out_ecx = (uintptr_t)t5;
    *out_edx = arg_0x10;
    (XI_AT(-52) sqVtxCheckFieldSize(((void *)(*out_ecx)), 3u, (struct o_102a9910_2 *)t3, 1u, arg_0x10, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    *out_ecx = (uintptr_t)t6;
    *out_edx = t7;
    (XI_AT(-68) sqVtxCheckFieldSize(((void *)(*out_ecx)), 2u, (struct o_102a9910_2 *)t3, 2u, arg_0x14, in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    arg_0x4->f_4c = arg_0x18;
    if (arg_0x1c == 0)
    {
        ebp = (uintptr_t)t3;
    }
    else
    {
        ecx = t8;
        edx = t9;
        ebp = (uintptr_t)t3;
        if (((int32_t)arg_0x18) > 0)
        {
            if (arg_0x4->f_48 != 0)
            {
                eax = (uintptr_t)arg_0x4->f_48;
                *out_ecx = ecx;
                *out_edx = edx;
                (XI_AT(-32) sqMemFree(eax, (uintptr_t)(&g_103be980), 0x475u, in_df, &pnx_callee_eax, out_ecx, out_edx));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                ecx = t10;
                edx = t11;
            }
            {
                pnx_callee_eax = (*out_eax);
                t12 = ((struct o_101245d0_1 *)(XI_AT(-36) sqMemPoolAlloc(0u, 0x475u, 1u, arg_0x18 << 2u, (uintptr_t)(&g_103be980), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            }
            arg_0x4->f_48 = (struct o_1009e090_v120 *)t12;
            esi = (uintptr_t)arg_0x1c;
            edi = (uintptr_t)t12;
            ecx = (arg_0x18 << 2u) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = 0u;
            while ((uint32_t)ecx)
            {
                ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
        }
    }
    t13 = ((struct o_102ac050_v108 *)ebp)->f_54;
    *out_eax = t13;
    *out_ecx = arg_0x8;
    *out_edx = (uintptr_t)(&arg_0x4->a_8[3]);
    t14 = SqBounds_ComputeBounds((uintptr_t)(&arg_0x4->a_8[3]), (struct o_1028da40_1 *)t13, arg_0x8, reg_ebx, reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    {
        l_20.f_0 = (uintptr_t)((struct o_102ac050_v108 *)ebp);
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) SqshTriStrip_ForEachTriangle_102abee0(t16, reg_ebx, reg_esi, reg_edi, reg_ebp, (uintptr_t)arg_0x4, (uintptr_t)c_102ac040, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
    }
    arg_0x4->f_44 = g_109aaac0;
    return;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_in_file_sqshTriStrip_b_102ac050(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) SqshTriStrip_in_file_sqshTriStrip_b_102ac050((uintptr_t)(uintptr_t)(a0), (struct o_102ac050_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct x_XiDateTime *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
