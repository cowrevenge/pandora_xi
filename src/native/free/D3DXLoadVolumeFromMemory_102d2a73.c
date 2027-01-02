/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2a73 */
#define XI_TYPED
#include "D3DXLoadVolumeFromMemory_102d2a73.h"
#include "CD3DXBlt_Blt_102e0e72.h"
#include "CD3DXBlt_ctor_102dd5da.h"
#include "CD3DXBlt_dtor_102dd5e4.h"
#include "CD3DXLockVolume_Lock_102e143e.h"
#include "CD3DXLockVolume_ctor_102e1005.h"
#include "CD3DXLockVolume_dtor_102e1439.h"

uintptr_t D3DXLoadVolumeFromMemory(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, struct o_10002760_0 *arg9, uint32_t arg11, struct o_102d2a73_7 *arg1, uintptr_t arg2, struct x_XiDateTime *arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x28, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_n23411 *)(uintptr_t)(xi_my + (-172)))
#define l_60 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-96)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-80)))
#define l_38 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-56)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n23410 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_102dbba0_v423 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_n23411 l_ac;
    struct o_100016c0_v840 l_60;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct x_XiDateTime l_50;
    struct x_XiDateTime l_38;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_n23410 l_14;
    struct o_102dbba0_v423 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t loc_4;
    uintptr_t loc_b0;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = (uint32_t)in_ebp;
    l_b0.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = (CD3DXBlt_ctor((struct o_10119550_v414 *)(&l_14)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    (CD3DXLockVolume_ctor((uintptr_t *)(&l_8)), 0u);
    t3 = (*out_edx);
    if (arg1 != 0)
    {
        edx = t3;
        goto L_102d2a9f;
    }
    edx = t3;
L_102d2a95:;
    esi = 0x8876086cu;
    loc_4 = (uint32_t)in_ebp;
    loc_b0 = in_esi;
L_102d2b2c:;
    t9 = CD3DXLockVolume_dtor(&l_8);
    t10 = (*out_edx);
    ((XI_AT(-180) CD3DXBlt_dtor((struct o_102dd5e4_0 *)(&l_14), t10, out_edx)), 0u);
    *out_esi = l_b0.f_0;
    *out_ebp = l_4.f_0;
    return esi;
L_102d2a9f:;
    if (arg4 == 0)
    {
        goto L_102d2a95;
    }
    if (arg9 == 0)
    {
        goto L_102d2a95;
    }
    if (arg_0x28 == 0xffffffffu)
    {
        arg_0x28 = 0x80004u;
    }
    l_b4.f_0 = 0u;
    l_b8.f_0 = 0u;
    l_bc.f_0 = (uintptr_t)arg3;
    l_c0.f_0 = arg2;
    l_c4.f_0 = (uintptr_t)arg1;
    l_c8.f_0 = (uintptr_t)(&l_ac);
    t4 = (XI_AT(-204) CD3DXLockVolume_Lock(0u, (uintptr_t)(&l_8), 0u, 0u, (struct o_102e143e_4 *)(&l_ac), arg1, arg2, 0u, in_ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (uintptr_t)arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        edx = t5;
        goto L_102d2ada;
    }
    eax = t4;
    edx = t5;
L_102d2ad6:;
    esi = eax;
    goto L_102d2b2c;
L_102d2ada:;
    l_b4.f_0 = in_edi;
    *(&l_60.f_4) = arg5;
    l_58.f_0 = arg6;
    l_b8.f_0 = 6u;
    l_60.f_0 = arg4;
    l_54.f_0 = arg7;
    l_b8.f_0 = 6u;
    esi = (uintptr_t)arg9;
    edi = (uintptr_t)(&l_50);
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t6 = arg_0x28;
    l_b8.f_0 = t6;
    esi = (uintptr_t)arg9;
    edi = (uintptr_t)(&l_38);
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1c.f_0 = arg11;
    l_18.f_0 = arg8;
    l_bc.f_0 = (uintptr_t)(&l_60);
    l_c0.f_0 = (uintptr_t)(&l_ac);
    *out_edx = edx;
    t7 = (XI_AT(-196) CD3DXBlt_Blt((struct o_102e0e72_0 *)(&l_14), (struct o_102e0e72_1 *)(&l_ac), (struct o_101245d0_1 *)(&l_60), t6, 0u, 0u, in_df, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t8 = (*out_edx);
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        edx = t8;
        goto L_102d2ad6;
    }
    edx = t8;
    esi = 0u;
    goto L_102d2b2c;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_38
#undef l_4
#undef l_50
#undef l_54
#undef l_58
#undef l_60
#undef l_8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXLoadVolumeFromMemory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a16) D3DXLoadVolumeFromMemory((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10002760_0 *)(uintptr_t)(a5), (a6), (struct o_102d2a73_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct x_XiDateTime *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
