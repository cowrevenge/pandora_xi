/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d309e */
#define XI_TYPED
#include "D3DXCreateVolumeTexture_102d309e.h"
#include "D3DXCheckVolumeTextureRequirements_102d2fb0.h"

uintptr_t D3DXCreateVolumeTexture(void *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uint32_t arg9, struct o_1002dc10_v2434 **arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (8)))
#define arg_at_c (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (12)))
#define arg_at_10 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (16)))
#define arg_at_14 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (20)))
#define arg_at_1c (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (28)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10002760_0 arg_at_8;
    struct o_10002760_0 arg_at_c;
    struct x_XiDateTime arg_at_10;
    struct o_10002760_0 arg_at_14;
    struct o_10002760_0 arg_at_1c;
    arg_at_8.f_0 = (uint32_t)arg2;
    arg_at_c.f_0 = (uint32_t)arg3;
    arg_at_10.tick_count = (uint32_t)arg4;
    arg_at_14.f_0 = (uint32_t)arg5;
    arg_at_1c.f_0 = (uint32_t)arg7;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1002dc10_v2434 *t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (arg1 == 0)
    {
        goto L_102d30af;
    }
    if (arg9 != 0u)
    {
        goto L_102d30b6;
    }
L_102d30af:;
    eax = 0x8876086cu;
    edx = in_edx;
    edi = in_edi;
    loc_4 = in_ebp;
    loc_8 = in_esi;
L_102d3106:;
    *out_esi = loc_8;
    *out_edi = (uint32_t)edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102d30b6:;
    l_c.f_0 = in_edi;
    if (arg6 != 0xffffffffu)
    {
        edi = arg6;
    }
    else
    {
        edi = 0u;
    }
    l_10.f_0 = (uint32_t)arg8;
    l_14.f_0 = (uintptr_t)(&arg_at_1c);
    l_18.f_0 = edi;
    l_1c.f_0 = (uintptr_t)(&arg_at_14);
    l_20.f_0 = (uintptr_t)(&arg_at_10);
    l_24.f_0 = (uintptr_t)(&arg_at_c);
    l_28.f_0 = (uintptr_t)(&arg_at_8);
    l_2c.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-48) D3DXCheckVolumeTextureRequirements((uintptr_t)arg1, &arg_at_8, &arg_at_c, &arg_at_10, &arg_at_14, edi, &arg_at_1c, arg8, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        l_10.f_0 = arg9;
        l_14.f_0 = arg8;
        l_18.f_0 = arg7;
        l_1c.f_0 = edi;
        l_20.f_0 = arg5;
        l_24.f_0 = arg4;
        l_28.f_0 = arg3;
        l_2c.f_0 = arg2;
        l_30.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(*arg1);
        *out_edx = edx;
        t4 = *arg1;
        t5 = XI_CALL_AT(-12, (uintptr_t)t4->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 9u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)edi, (uintptr_t)arg7, (uintptr_t)arg8, (uintptr_t)arg9);
        t6 = (*out_edx);
        if (((int32_t)t5) < 0)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            edx = t6;
            eax = 0u;
        }
    }
    edi = l_c.f_0;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_102d3106;
    return 0u;
}

#undef arg_at_10
#undef arg_at_14
#undef arg_at_1c
#undef arg_at_8
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateVolumeTexture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a14) D3DXCreateVolumeTexture((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_1002dc10_v2434 **)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
