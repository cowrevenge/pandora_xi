/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d43b6 */
#define XI_TYPED
#include "D3DXGetImageInfoFromFileW_102d43b6.h"
#include "CD3DXFile_Open_102e70d7.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "D3DXGetImageInfoFromFileInMemory_102d2840.h"

uintptr_t D3DXGetImageInfoFromFileW(uintptr_t arg1, struct o_1011c670_v83 *arg2, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n22802 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_n22802 l_14;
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
    l_20.f_0 = arg1;
    t3 = (uint32_t)CD3DXFile_Open_102e70d7((*out_eax), (uintptr_t)(&l_14), t2, reg_ebx, reg_esi, reg_edi, reg_ebp, arg1, 1u, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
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
        l_1c.f_0 = (uintptr_t)arg2;
        t6 = *(&l_14.f_c);
        l_20.f_0 = t6;
        t7 = *(&l_14.f_8);
        l_24.f_0 = (uintptr_t)t7;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t8 = ((XI_AT(-40) D3DXGetImageInfoFromFileInMemory((struct o_102d2840_0 *)t7, t6, arg2, reg_ebp, reg_ebx, (uint32_t)reg_edi, reg_esi, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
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
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXGetImageInfoFromFileW(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DXGetImageInfoFromFileW((uintptr_t)(uintptr_t)(a0), (struct o_1011c670_v83 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
