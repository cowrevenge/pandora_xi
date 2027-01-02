/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9eeb */
#define XI_TYPED
#include "c_D3DXMatrixRotationYawPitchRoll_102d9eeb.h"

uint32_t c_D3DXMatrixRotationYawPitchRoll_102d9eeb(uint32_t self, uint32_t in_edx, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10023290_v211 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    float l_18;
    struct o_10023290_v211 l_14;
#endif
    double d1;
    double d2;
    double d3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = in_ebp;
    d1 = (double)((float)((double)xi_as_f32(arg_0x10)));
    l_18 = (float)((float)d1);
    d2 = (double)((float)((double)xi_as_f32(arg_0xc)));
    l_1c.f_0 = (float)((float)d2);
    d3 = (double)((float)((double)xi_as_f32(arg_0x8)));
    l_20.f_0 = (float)((float)d3);
    l_24.f_0 = (uintptr_t)(&l_14);
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-20, (uintptr_t)c_102d8c73, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_14), (uintptr_t)cow_f2bits(d3), (uintptr_t)cow_f2bits(d2), (uintptr_t)cow_f2bits(d1));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_18 = (uint32_t)(uintptr_t)(&l_14);
    *(uint32_t *)&l_1c.f_0 = arg_0x4;
    *out_edx = t5;
    XI_CALL_AT(-20, (uintptr_t)c_102d7d56, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg_0x4, (uintptr_t)(&l_14));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return arg_0x4;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixRotationYawPitchRoll_102d9eeb(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) c_D3DXMatrixRotationYawPitchRoll_102d9eeb((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
