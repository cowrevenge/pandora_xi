/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2a1a */
#define XI_TYPED
#include "D3DXSaveSurfaceToFileA_102d2a1a.h"

void D3DXSaveSurfaceToFileA(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ebp = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0u;
    t1 = param_5;
    l_c.f_0 = t1;
    t2 = param_4;
    l_10.f_0 = t2;
    t3 = param_3;
    l_14.f_0 = t3;
    t4 = param_2;
    l_18.f_0 = t4;
    t5 = param_1;
    l_1c.f_0 = t5;
    reg_ebp = (uintptr_t)(&l_4);
    t6 = XI_CALL_AT(-4, (uintptr_t)c_102d2967, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)in_edx, 6u, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)0u);
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
    reg_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXSaveSurfaceToFileA(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a8) D3DXSaveSurfaceToFileA((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
