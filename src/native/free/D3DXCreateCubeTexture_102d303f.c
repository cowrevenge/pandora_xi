/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d303f */
#define XI_TYPED
#include "D3DXCreateCubeTexture_102d303f.h"
#include "D3DXCheckCubeTextureRequirements_102d2f88.h"

uintptr_t D3DXCreateCubeTexture(void *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(void **)(uintptr_t)(xi_my + (8)))
#define a_c (*(uintptr_t *)(uintptr_t)(xi_my + (12)))
#define a_14 (*(uintptr_t *)(uintptr_t)(xi_my + (20)))
#else
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
    void *a_8;
    uintptr_t a_c;
    uintptr_t a_14;
    a_8 = (void *)arg2;
    a_c = arg3;
    a_14 = arg5;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4 = in_ebp;
    l_8 = in_esi;
    if (arg1 == 0)
    {
        goto L_102d3050;
    }
    if (arg7 != 0)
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
    l_c = in_edi;
    if (arg4 != 0xffffffffu)
    {
        edi = arg4;
    }
    else
    {
        edi = 0u;
    }
    l_10 = arg6;
    l_14 = (uintptr_t)(&a_14);
    l_18 = edi;
    l_1c = (uintptr_t)(&a_c);
    l_20 = (uintptr_t)(&a_8);
    l_24 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&a_8);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(16) D3DXCheckCubeTextureRequirements(arg1, &a_8, &a_c, edi, &a_14, arg6, 0u, edi, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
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
        l_10 = arg7;
        l_14 = arg6;
        l_18 = arg5;
        l_1c = edi;
        l_20 = arg3;
        l_24 = arg2;
        l_28 = (uintptr_t)arg1;
        *out_eax = *arg1;
        *out_edx = edx;
        t4 = *arg1;
        t5 = XI_CALL_AT(-12, (uintptr_t)((struct o_102d303f_v43 *)t4)->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)edi, (uintptr_t)arg5, (uintptr_t)arg6, (uintptr_t)arg7);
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
    edi = l_c;
    loc_4 = l_4;
    loc_8 = l_8;
    goto L_102d3099;
    return eax;
}

#undef a_14
#undef a_8
#undef a_c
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
#define D3DXCreateCubeTexture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) D3DXCreateCubeTexture((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
