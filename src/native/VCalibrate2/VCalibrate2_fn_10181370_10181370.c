/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181370 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_fn_10181370_10181370.h"
#include "ZoneMapLoad_SegmentHitWithObjects_1016b1d0.h"

uint32_t VCalibrate2_fn_10181370(struct o_10181210_0 *self, uintptr_t arg5, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n22294 *)(uintptr_t)(xi_my + (-24)))
#else
    _Alignas(16) unsigned char xi_block[216];
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_18 (*(struct o_n22294 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d7;
    uint32_t eax;
    uint32_t t6;
    *(&l_18.a_4[0]) = arg2;
    l_28.f_0 = (uintptr_t)(((struct o_10056390_t3 *)&l_18.a_4[2]));
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x4) + ((double)g_1032a42c)));
    l_24.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x4) + ((double)g_1032a42c)));
    l_18.f_0 = (float)((float)d2);
    l_2c.f_0 = (uintptr_t)(&l_24);
    l_30.f_0 = (uintptr_t)(&l_18);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0xc) + ((double)g_1032a42c)));
    l_1c.f_0 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0xc) + ((double)g_1032a42c)));
    *((float *)&l_18.a_4[1]) = (float)((float)d4);
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg2)) - ((double)arg_0x10)));
    l_20.f_0 = (float)((float)d5);
    t6 = (uint32_t)(XI_AT(-52) ZoneMapLoad_SegmentHitWithObjects(0u, (uintptr_t)(&self->a_14[22].f_4_4), (struct o_1016b1d0_2 *)(&l_18), (struct o_1016b1d0_3 *)(&l_24), (struct o_10038a20_0 *)(((struct o_10056390_t3 *)&l_18.a_4[2])), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        goto L_101813db;
    }
    d7 = (double)(*((float *)&l_18.a_4[3]));
    ((struct o_10005a40_v6653 *)arg5)->f_0 = (float)((float)d7);
    return ((uint32_t)arg5 & 0xffffff00u) | 1u;
L_101813db:;
    return eax & 0xffffff00u;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10181370(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) VCalibrate2_fn_10181370((struct o_10181210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (a13), (a14), (a15), (a16)))
