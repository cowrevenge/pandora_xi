/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d920a */
#define XI_TYPED
#include "c_D3DXQuaternionSquad_102d920a.h"

uint32_t c_D3DXQuaternionSquad_102d920a(uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uint32_t arg_0x18, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_10023290_v211 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10003710_v59 l_24;
    struct o_10023290_v211 l_14;
#endif
    double d1;
    double d4;
    double d7;
    double d8;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = in_ebp;
    *(uint32_t *)&l_28.f_0 = self;
    d1 = (double)((float)((double)xi_as_f32(arg_0x18)));
    l_28.f_0 = (float)((float)d1);
    l_2c.f_0 = arg_0x14;
    l_30.f_0 = arg_0x8;
    l_34.f_0 = (uintptr_t)(&l_24);
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-36, (uintptr_t)c_102d90f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_24), (uintptr_t)arg_0x8, (uintptr_t)arg_0x14, (uintptr_t)cow_f2bits(d1));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_28.f_0 = t2;
    d4 = (double)((float)((double)xi_as_f32(arg_0x18)));
    l_28.f_0 = (float)((float)d4);
    l_2c.f_0 = arg_0x10;
    l_30.f_0 = arg_0xc;
    l_34.f_0 = (uintptr_t)(&l_14);
    *out_ecx = t2;
    *out_edx = t3;
    XI_CALL_AT(-36, (uintptr_t)c_102d90f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_14), (uintptr_t)arg_0xc, (uintptr_t)arg_0x10, (uintptr_t)cow_f2bits(d4));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_28.f_0 = t5;
    d7 = xi_fr(0x27fu, xi_fr(0x27fu, 1.0 - ((double)xi_as_f32(arg_0x18))) * ((double)xi_as_f32(arg_0x18)));
    d8 = (double)((float)xi_fr(0x27fu, d7 + d7));
    l_28.f_0 = (float)((float)d8);
    l_2c.f_0 = (uintptr_t)(&l_14);
    l_30.f_0 = (uintptr_t)(&l_24);
    l_34.f_0 = arg_0x4;
    *out_edx = t6;
    XI_CALL_AT(-36, (uintptr_t)c_102d90f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg_0x4, (uintptr_t)(&l_24), (uintptr_t)(&l_14), (uintptr_t)cow_f2bits(d8));
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    return (uint32_t)arg_0x4;
}

#undef l_14
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionSquad_102d920a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) c_D3DXQuaternionSquad_102d920a((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
