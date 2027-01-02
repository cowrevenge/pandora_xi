/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2b46 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SaveVolumeToFile_102d2b46.h"
#include "CD3DXImage_Initialize_102db081.h"
#include "CD3DXImage_Save_102dd10c.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "CD3DXLockVolume_Lock_102e143e.h"
#include "CD3DXLockVolume_ctor_102e1005.h"
#include "CD3DXLockVolume_dtor_102e1439.h"

uintptr_t SaveVolumeToFile(uintptr_t arg4, struct x_XiDateTime *arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, struct o_102d2a73_7 *arg3, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_102d2b46_v34 *)(uintptr_t)(xi_my + (-180)))
#define l_68 (*(struct o_102db00c_v14 *)(uintptr_t)(xi_my + (-104)))
#else
    _Alignas(16) unsigned char xi_block[512];
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_b4 (*(struct o_102d2b46_v34 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_68 (*(struct o_102db00c_v14 *)(uintptr_t)(xi_block + XI_BY(108, 216)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_1021c070_v28 *)&l_68.p_60)->f_0_4 = 0xffffffffu;
    *((uintptr_t *)&l_68.p_5c) = (uintptr_t)c_1032810f;
    *((uintptr_t *)&l_68.p_58) = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(((uintptr_t *)&l_68.p_58));
    *((uintptr_t *)&l_68.p_64) = in_ebp;
    *((struct o_102dbba0_v423 **)&l_68.p_54) = (struct o_102dbba0_v423 *)(uintptr_t)0x102d2b50u;
    l_b8.f_0 = in_ebx;
    l_bc.f_0 = in_esi;
    *out_eax = 0x102d2b50u;
    *out_edx = in_edx;
    t2 = CD3DXImage_ctor((struct o_102daff3_0 *)(&l_68));
    t3 = (*out_edx);
    ((struct o_1021c070_v28 *)&l_68.p_60)->f_0_4 = 0u;
    *out_edx = t3;
    t4 = CD3DXLockVolume_ctor((uintptr_t *)(((struct o_102dbba0_v423 **)&l_68.p_54)));
    t5 = (*out_edx);
    ((struct o_1021c070_v28 *)&l_68.p_60)->f_0_1 = (uint8_t)1u;
    if (arg1 != 0)
    {
        eax = t4;
        edx = t5;
        goto L_102d2b7d;
    }
    eax = t4;
    edx = t5;
L_102d2b76:;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_b8 = in_ebx;
    loc_bc = in_esi;
L_102d2bcf:;
    ((struct o_1021c070_v28 *)&l_68.p_60)->f_0_1 = (uint8_t)0u;
    *out_eax = eax;
    t12 = CD3DXLockVolume_dtor(((struct o_102dbba0_v423 **)&l_68.p_54));
    t13 = (*out_edx);
    ((struct o_1021c070_v28 *)&l_68.p_60)->f_0_4 = 0xffffffffu;
    *out_ebx = 0u;
    *out_ebp = (uintptr_t)(((uintptr_t *)&l_68.p_64));
    ((XI_AT(-192) CD3DXImage_dtor((struct o_102db00c_0 *)(&l_68), t13, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t14 = *((uintptr_t *)&l_68.p_58);
    t15 = l_b8.f_0;
    t16 = l_bc.f_0;
    in_fs_base->f_0 = t14;
    *out_ebx = t15;
    *out_esi = t16;
    *out_ebp = *((uintptr_t *)&l_68.p_64);
    return esi;
L_102d2b7d:;
    if (arg3 == 0)
    {
        goto L_102d2b76;
    }
    l_c0.f_0 = 1u;
    l_c4.f_0 = 0u;
    l_c8.f_0 = (uintptr_t)arg5;
    l_cc.f_0 = (uint32_t)arg4;
    l_d0.f_0 = (uintptr_t)arg3;
    l_d4.f_0 = (uintptr_t)(&l_b4);
    *out_eax = (uintptr_t)(&l_b4);
    {
        pnx_callee_eax = (uintptr_t)((struct o_102d2b46_v34 *)(*out_eax));
        t6 = (XI_AT(-216) CD3DXLockVolume_Lock(0u, (uintptr_t)(((struct o_102dbba0_v423 **)&l_68.p_54)), 0u, 1u, (struct o_102e143e_4 *)(&l_b4), arg3, arg4, in_df, (*out_ebp), (*out_ebx), reg_edi, edx, (*out_esi), (*out_ebx), reg_edi, (*out_esi), (uintptr_t)arg5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (((int32_t)t6) >= 0)
    {
        edx = t7;
        goto L_102d2ba5;
    }
    eax = t6;
    edx = t7;
L_102d2ba1:;
    esi = eax;
    goto L_102d2bcf;
L_102d2ba5:;
    l_c0.f_0 = (uintptr_t)(&l_b4);
    *out_eax = (uintptr_t)(&l_b4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-196) CD3DXImage_Initialize(0u, (struct o_102db081_1 *)(&l_68), (struct o_102db081_2 *)(&l_b4), in_df, (*out_ebx), reg_edi, (*out_edx), (*out_esi), (struct o_102db081_1 *)(*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        eax = t8;
        edx = t9;
        goto L_102d2ba1;
    }
    eax = t8;
    edx = t9;
    l_c0.f_0 = arg6;
    l_c4.f_0 = arg2;
    l_c8.f_0 = arg1;
    *out_ebp = (uintptr_t)(((uintptr_t *)&l_68.p_64));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-204) CD3DXImage_Save(0u, (uintptr_t)((struct o_102d2b46_v88 *)(*out_ecx)), arg1, arg2, arg6, in_df, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fs_base, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    if (((int32_t)t10) < 0)
    {
        eax = t10;
        edx = t11;
        goto L_102d2ba1;
    }
    eax = t10;
    edx = t11;
    esi = 0u;
    goto L_102d2bcf;
    return 0u;
}

#undef l_68
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SaveVolumeToFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) SaveVolumeToFile((uintptr_t)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102d2a73_7 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (struct o_10005a40_v6732 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
