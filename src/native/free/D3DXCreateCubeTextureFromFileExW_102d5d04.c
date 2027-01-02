/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d5d04 */
#define XI_TYPED
#include "D3DXCreateCubeTextureFromFileExW_102d5d04.h"
#include "CD3DXFile_Open_102e70d7.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "D3DXCreateCubeTextureFromFileInMemoryEx_102d5a5d.h"

uintptr_t D3DXCreateCubeTextureFromFileExW(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x28, uint32_t arg_0x2c, uint32_t arg_0x30, uint32_t arg_0x34, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n22809 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_n22809 l_14;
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
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_18.f_0;
            goto E_102d5d13;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102d5d20;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102d5d24;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102d5d53;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_102d5d5d;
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
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_102d5d13:;
    l_1c.f_0 = 1u;
    t3 = arg_0x8;
    l_20.f_0 = (uint32_t)t3;
    *out_eax = eax;
    t4 = CD3DXFile_Open_102e70d7((*out_eax), (uintptr_t)(&l_14), edx, reg_ebx, (uint32_t)(*out_esi), reg_edi, (*out_ebp), t3, 1u, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102d5d20:;
    if (((int32_t)eax) >= 0)
    {
    E_102d5d24:;
        t7 = arg_0x34;
        l_1c.f_0 = t7;
        t8 = arg_0x30;
        l_20.f_0 = t8;
        t9 = arg_0x2c;
        l_24.f_0 = t9;
        t10 = arg_0x28;
        l_28.f_0 = t10;
        t11 = arg_0x24;
        l_2c.f_0 = t11;
        t12 = arg_0x20;
        l_30.f_0 = t12;
        t13 = arg_0x1c;
        l_34.f_0 = t13;
        t14 = arg_0x18;
        l_38.f_0 = t14;
        t15 = arg_0x14;
        l_3c.f_0 = t15;
        t16 = arg_0x10;
        l_40.f_0 = t16;
        t17 = arg_0xc;
        l_44.f_0 = t17;
        t18 = *(&l_14.a_8[1]);
        l_48.f_0 = t18;
        t19 = *(&l_14.a_8[0]);
        l_4c.f_0 = t19;
        t20 = arg_0x4;
        l_50.f_0 = t20;
        *out_eax = (uint32_t)eax;
        *out_edx = (uint32_t)edx;
        t21 = D3DXCreateCubeTextureFromFileInMemoryEx(t20, t19, t18, t17, t16, t15, t14, t13, t12, t11, t10, t9, t8, t7, (*out_eax), (*out_ecx), (*out_edx));
        t22 = (uint32_t)(*out_edx);
        eax = t21;
        edx = t22;
    }
E_102d5d53:;
    (XI_AT(-28) CD3DXFile_dtor((struct o_102e72f2_0 *)(&l_14), (*out_eax), edx));
    t23 = (uint32_t)(*out_edx);
    edx = t23;
    esi = eax;
E_102d5d5d:;
    *out_esi = l_18.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = (uint32_t)edx;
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateCubeTextureFromFileExW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DXCreateCubeTextureFromFileExW(((a0) == 0x102d5d13u ? 1u : (a0) == 0x102d5d20u ? 2u : (a0) == 0x102d5d24u ? 3u : (a0) == 0x102d5d53u ? 4u : (a0) == 0x102d5d5du ? 5u : 0u), (a1), (a2), (a3), (a4), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
