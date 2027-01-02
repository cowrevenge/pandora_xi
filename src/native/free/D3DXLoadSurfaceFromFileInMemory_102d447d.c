/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d447d */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DXLoadSurfaceFromFileInMemory_102d447d.h"
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"

uintptr_t D3DXLoadSurfaceFromFileInMemory(struct o_1011c670_v53 *arg4, uintptr_t arg5, uintptr_t *arg6, uintptr_t arg7, uint32_t arg8, struct o_1011c670_v83 *arg9, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_n22804 *)(uintptr_t)(xi_my + (-104)))
#else
    _Alignas(16) unsigned char xi_block[400];
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_68 (*(struct o_n22804 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1003db60_t32 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    uintptr_t loc_74;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *((uintptr_t *)&l_68.p_64) = in_ebp;
    l_6c.f_0 = in_ebx;
    l_70.f_0 = in_esi;
    l_74.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CD3DXImage_ctor((struct o_102daff3_0 *)(&l_68));
    t2 = (*out_edx);
    if (arg1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_102d44ec;
    }
    eax = t1;
    edx = t2;
    if (arg4 == 0)
    {
        goto L_102d44ec;
    }
    if (arg5 == 0)
    {
        goto L_102d44ec;
    }
    l_78.f_0 = 1u;
    l_7c.f_0 = (uintptr_t)arg9;
    l_80.f_0 = arg5;
    l_84.f_0 = (uintptr_t)arg4;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XI_AT(-136) CD3DXImage_Load(0u, (struct o_102dd405_1 *)(&l_68), 1u, (struct o_102d2840_0 *)arg4, arg5, (struct o_102dd405_5 *)arg9, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_zf, (*out_ebx), (*out_edi), (struct o_102dd405_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_102d44ba;
    }
    eax = t3;
    edx = t5;
L_102d44b6:;
    esi = eax;
L_102d44f1:;
    *out_edx = edx;
    ((XI_AT(-120) CD3DXImage_dtor((struct o_102db00c_0 *)(&l_68), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t12 = (*out_edx);
    *out_ebx = l_6c.f_0;
    *out_esi = l_70.f_0;
    *out_edi = l_74.f_0;
    *out_ebp = *((uintptr_t *)&l_68.p_64);
    *out_edx = t12;
    return esi;
L_102d44ba:;
    if (arg6 == 0)
    {
        goto L_102d4502;
    }
    esi = (uintptr_t)arg6;
    edi = ((struct o_1003db60_t32 *)&l_68.p_54);
    edi->f_0 = *((uintptr_t *)esi);
    esi += (in_df ? (uintptr_t)-4 : 4u);
    edi = (struct o_1003db60_t32 *)((uintptr_t)edi + (in_df ? (uintptr_t)-4 : 4u));
    edi->f_0 = *((uintptr_t *)esi);
    esi += (in_df ? (uintptr_t)-4 : 4u);
    edi = (struct o_1003db60_t32 *)((uintptr_t)edi + (in_df ? (uintptr_t)-4 : 4u));
    edi->f_0 = *((uintptr_t *)esi);
    esi += (in_df ? (uintptr_t)-4 : 4u);
    edi = (struct o_1003db60_t32 *)((uintptr_t)edi + (in_df ? (uintptr_t)-4 : 4u));
    edi->f_0 = *((uintptr_t *)esi);
    esi += (in_df ? (uintptr_t)-4 : 4u);
    edi = (struct o_1003db60_t32 *)((uintptr_t)edi + (in_df ? (uintptr_t)-4 : 4u));
    if (((int32_t)((struct o_1003db60_t32 *)&l_68.p_54)->f_0) < 0)
    {
        goto L_102d44ec;
    }
    if (((int32_t)(*((uintptr_t *)&l_68.p_5c))) > ((int32_t)(*((uintptr_t *)&l_68.p_c))))
    {
        eax = *((uintptr_t *)&l_68.p_5c);
        goto L_102d44ec;
    }
    eax = *((uintptr_t *)&l_68.p_5c);
    if (((int32_t)((struct o_1003db60_t32 *)&l_68.p_54)->f_0) > ((int32_t)eax))
    {
        goto L_102d44ec;
    }
    if (((int32_t)(*((uintptr_t *)&l_68.p_58))) < 0)
    {
        goto L_102d44ec;
    }
    if (((int32_t)(*((uintptr_t *)&l_68.p_60))) > ((int32_t)(*((uintptr_t *)&l_68.p_10))))
    {
        eax = *((uintptr_t *)&l_68.p_60);
        goto L_102d44ec;
    }
    eax = *((uintptr_t *)&l_68.p_60);
    if (((int32_t)(*((uintptr_t *)&l_68.p_58))) <= ((int32_t)eax))
    {
        goto L_102d4509;
    }
L_102d44ec:;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_6c = in_ebx;
    loc_70 = in_esi;
    loc_74 = in_edi;
    goto L_102d44f1;
L_102d4502:;
    esi = (uintptr_t)(((uintptr_t *)&l_68.p_18));
    edi = ((struct o_1003db60_t32 *)&l_68.p_54);
    edi->f_0 = *((uintptr_t *)esi);
    esi += (in_df ? (uintptr_t)-4 : 4u);
    edi = (struct o_1003db60_t32 *)((uintptr_t)edi + (in_df ? (uintptr_t)-4 : 4u));
    edi->f_0 = *((uintptr_t *)esi);
    esi += (in_df ? (uintptr_t)-4 : 4u);
    edi = (struct o_1003db60_t32 *)((uintptr_t)edi + (in_df ? (uintptr_t)-4 : 4u));
    edi->f_0 = *((uintptr_t *)esi);
    esi += (in_df ? (uintptr_t)-4 : 4u);
    edi = (struct o_1003db60_t32 *)((uintptr_t)edi + (in_df ? (uintptr_t)-4 : 4u));
    edi->f_0 = *((uintptr_t *)esi);
    esi += (in_df ? (uintptr_t)-4 : 4u);
    edi = (struct o_1003db60_t32 *)((uintptr_t)edi + (in_df ? (uintptr_t)-4 : 4u));
L_102d4509:;
    l_78.f_0 = arg8;
    l_7c.f_0 = arg7;
    l_80.f_0 = (uintptr_t)(((struct o_1003db60_t32 *)&l_68.p_54));
    t6 = *((uintptr_t *)&l_68.p_8);
    l_84.f_0 = t6;
    t7 = *((uintptr_t *)&l_68.a_28[0].f_8);
    l_88.f_0 = t7;
    t8 = l_68.a_0[0];
    l_8c.f_0 = t8;
    t9 = *((uintptr_t *)&l_68.f_4);
    l_90.f_0 = t9;
    l_94.f_0 = arg3;
    l_98.f_0 = arg2;
    l_9c.f_0 = arg1;
    *out_edx = edx;
    t10 = XI_CALL_AT(-116, (uintptr_t)c_102d2888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 10u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)(((struct o_1003db60_t32 *)&l_68.p_54)), (uintptr_t)arg7, (uintptr_t)arg8);
    t11 = (*out_edx);
    if (((int32_t)t10) < 0)
    {
        eax = t10;
        edx = t11;
        goto L_102d44b6;
    }
    eax = t10;
    edx = t11;
    esi = 0u;
    goto L_102d44f1;
    return 0u;
}

#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXLoadSurfaceFromFileInMemory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a17) D3DXLoadSurfaceFromFileInMemory((struct o_1011c670_v53 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1011c670_v83 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
