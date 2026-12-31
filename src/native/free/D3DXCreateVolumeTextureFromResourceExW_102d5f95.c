/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d5f95 */
#define XI_TYPED
#include "D3DXCreateVolumeTextureFromResourceExW_102d5f95.h"
#include "CD3DXResource_Open_102e7337.h"
#include "CD3DXResource_ctor_102e72fd.h"
#include "CD3DXResource_dtor_102e730a.h"
#include "D3DXCreateVolumeTextureFromFileInMemoryEx_102d5a9d.h"

uintptr_t D3DXCreateVolumeTextureFromResourceExW(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg1, uint32_t arg16, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100ab9a0_2 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    uint32_t l_40;
    uint32_t l_3c;
    uint32_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    struct o_100ab9a0_2 l_10;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = in_ebp;
    l_14 = in_esi;
    *out_edx = in_edx;
    (CD3DXResource_ctor((struct o_100ab830_1 *)(&l_10)), 0u);
    t1 = (*out_edx);
    l_18 = 1u;
    l_1c = 1u;
    l_20 = arg3;
    l_24 = arg2;
    t2 = (XI_AT(-40) CD3DXResource_Open(0u, (struct o_100ab830_1 *)(&l_10), 1u, arg2, arg3, 1u, eax, in_ebp, in_ebx, in_edi, t1, in_esi, (struct o_100ab830_1 *)in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        l_18 = arg16;
        l_1c = arg15;
        l_20 = arg14;
        l_24 = arg13;
        l_28 = arg12;
        l_2c = arg11;
        l_30 = arg10;
        l_34 = arg9;
        l_38 = arg8;
        l_3c = arg7;
        l_40 = arg6;
        l_44 = arg5;
        l_48 = arg4;
        t5 = *(&l_10.f_8);
        l_4c = t5;
        t6 = *(&l_10.f_4);
        l_50 = t6;
        l_54 = arg1;
        *out_eax = eax;
        *out_edx = edx;
        t7 = D3DXCreateVolumeTextureFromFileInMemoryEx(arg1, t6, t5, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12, arg13, arg14, arg15, arg16, eax, ecx, edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    (CD3DXResource_dtor((uintptr_t *)(&l_10)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return eax;
    return eax;
}

#undef l_10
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
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateVolumeTextureFromResourceExW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a21) D3DXCreateVolumeTextureFromResourceExW((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
