/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d52ad */
#define XI_TYPED
#include "D3DXLoadVolumeFromFileW_102d52ad.h"
#include "CD3DXFile_Open_102e70d7.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "D3DXLoadVolumeFromFileInMemory_102d46db.h"

uintptr_t D3DXLoadVolumeFromFileW(uintptr_t arg4, struct x_XiDateTime *arg5, uintptr_t arg6, uint32_t arg7, struct o_1011c670_v83 *arg8, struct o_102d2a73_7 *arg1, uint32_t arg2, struct x_XiDateTime *arg3, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n22807 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_n22807 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1011c670_v53 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CD3DXFile_ctor((struct o_102e70c5_0 *)(&l_14), (uintptr_t)(&l_14), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = (uint32_t)arg4;
    t3 = (uint32_t)CD3DXFile_Open_102e70d7((*out_eax), (uintptr_t)(&l_14), t2, reg_ebx, reg_esi, reg_edi, reg_ebp, arg4, 1u, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        edx = t5;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        l_1c.f_0 = (uintptr_t)arg8;
        l_20.f_0 = arg7;
        l_24.f_0 = arg6;
        l_28.f_0 = (uintptr_t)arg5;
        t6 = *(&l_14.f_c);
        l_2c.f_0 = t6;
        t7 = *(&l_14.f_8);
        l_30.f_0 = (uintptr_t)t7;
        l_34.f_0 = (uintptr_t)arg3;
        l_38.f_0 = arg2;
        l_3c.f_0 = (uintptr_t)arg1;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t8 = (XI_AT(-64) D3DXLoadVolumeFromFileInMemory(t7, t6, arg5, arg6, arg7, arg8, arg1, arg2, arg3, 0u, reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, 0u, 0u, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    (XI_AT(-28) CD3DXFile_dtor((struct o_102e72f2_0 *)(&l_14), (*out_eax), edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXLoadVolumeFromFileW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DXLoadVolumeFromFileW((uintptr_t)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_1011c670_v83 *)(uintptr_t)(a4), (struct o_102d2a73_7 *)(uintptr_t)(a5), (a6), (struct x_XiDateTime *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
