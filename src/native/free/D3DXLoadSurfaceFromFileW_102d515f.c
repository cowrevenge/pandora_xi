/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d515f */
#define XI_TYPED
#include "D3DXLoadSurfaceFromFileW_102d515f.h"
#include "CD3DXFile_Open_102e70d7.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "D3DXLoadSurfaceFromFileInMemory_102d447d.h"

uintptr_t D3DXLoadSurfaceFromFileW(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, struct x_XiDateTime *arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, struct o_1011c670_v83 *arg_0x20, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n22807 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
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
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct x_XiDateTime *t10;
    uintptr_t t11;
    struct o_1011c670_v53 *t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_1011c670_v83 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_18.f_0;
            goto E_102d516e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d517b;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d517f;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d519f;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d51a9;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CD3DXFile_ctor((struct o_102e70c5_0 *)(&l_14), (uintptr_t)(&l_14), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102d516e:;
    l_1c.f_0 = 1u;
    t3 = arg_0x10;
    l_20.f_0 = (uint32_t)t3;
    *out_eax = eax;
    t4 = CD3DXFile_Open_102e70d7((*out_eax), (uintptr_t)(&l_14), edx, reg_ebx, (uint32_t)(*out_esi), reg_edi, (*out_ebp), t3, 1u, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102d517b:;
    if (((int32_t)eax) >= 0)
    {
    E_102d517f:;
        t7 = arg_0x20;
        l_1c.f_0 = (uintptr_t)t7;
        t8 = arg_0x1c;
        l_20.f_0 = t8;
        t9 = arg_0x18;
        l_24.f_0 = t9;
        t10 = arg_0x14;
        l_28.f_0 = (uintptr_t)t10;
        t11 = *(&l_14.f_c);
        l_2c.f_0 = t11;
        t12 = *(&l_14.f_8);
        l_30.f_0 = (uintptr_t)t12;
        t13 = arg_0xc;
        l_34.f_0 = t13;
        t14 = arg_0x8;
        l_38.f_0 = t14;
        t15 = arg_0x4;
        l_3c.f_0 = t15;
        *out_eax = (uint32_t)eax;
        t16 = (XI_AT(-64) D3DXLoadSurfaceFromFileInMemory(t12, t11, (uintptr_t *)t10, t9, t8, t7, t15, t14, t13, 0u, (*out_ebp), reg_ebx, reg_edi, edx, (*out_esi), 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_102d519f:;
    (XI_AT(-28) CD3DXFile_dtor((struct o_102e72f2_0 *)(&l_14), (*out_eax), edx));
    t18 = (*out_edx);
    edx = t18;
    esi = eax;
E_102d51a9:;
    *out_esi = l_18.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return esi;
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
#define D3DXLoadSurfaceFromFileW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DXLoadSurfaceFromFileW(((a0) == 0x102d516eu ? 1u : (a0) == 0x102d517bu ? 2u : (a0) == 0x102d517fu ? 3u : (a0) == 0x102d519fu ? 4u : (a0) == 0x102d51a9u ? 5u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct x_XiDateTime *)(uintptr_t)(a10), (a11), (a12), (struct o_1011c670_v83 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
