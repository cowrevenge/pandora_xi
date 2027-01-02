/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d303f */
#define XI_TYPED
#include "D3DXCreateCubeTexture_102d303f.h"
#include "D3DXCheckCubeTextureRequirements_102d2f88.h"

uintptr_t D3DXCreateCubeTexture(void *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uint32_t arg7, struct o_10003890_t3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (8)))
#define arg_at_c (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (12)))
#define arg_at_14 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (20)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10002760_0 arg_at_8;
    struct o_10002760_0 arg_at_c;
    struct o_10002760_0 arg_at_14;
    arg_at_8.f_0 = (uint32_t)arg2;
    arg_at_c.f_0 = (uint32_t)arg3;
    arg_at_14.f_0 = (uint32_t)arg5;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (arg1 == 0)
    {
        goto L_102d3050;
    }
    if (arg7 != 0u)
    {
        goto L_102d3057;
    }
L_102d3050:;
    eax = 0x8876086cu;
    edx = in_edx;
    edi = in_edi;
    loc_4 = in_ebp;
    loc_8 = in_esi;
L_102d3099:;
    *out_esi = loc_8;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102d3057:;
    l_c.f_0 = in_edi;
    if (arg4 != 0xffffffffu)
    {
        edi = arg4;
    }
    else
    {
        edi = 0u;
    }
    l_10.f_0 = (uint32_t)arg6;
    l_14.f_0 = (uintptr_t)(&arg_at_14);
    l_18.f_0 = edi;
    l_1c.f_0 = (uintptr_t)(&arg_at_c);
    l_20.f_0 = (uintptr_t)(&arg_at_8);
    l_24.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-40) D3DXCheckCubeTextureRequirements((uintptr_t)arg1, &arg_at_8, &arg_at_c, edi, &arg_at_14, arg6, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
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
        l_10.f_0 = arg7;
        l_14.f_0 = arg6;
        l_18.f_0 = arg5;
        l_1c.f_0 = edi;
        l_20.f_0 = arg3;
        l_24.f_0 = arg2;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = arg1->f_0;
        *out_edx = edx;
        t4 = arg1->f_0;
        t5 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t4)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 7u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)edi, (uintptr_t)arg5, (uintptr_t)arg6, (uintptr_t)arg7);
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
    goto L_102d3099;
    return 0u;
}

#undef arg_at_14
#undef arg_at_8
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateCubeTexture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) D3DXCreateCubeTexture((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10003890_t3 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
