/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027930 */
#define XI_TYPED
#include "Gfx_ScreenDeltaToNdc_10027930.h"

uintptr_t Gfx_ScreenDeltaToNdc(struct o_10021280_v129 *arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100031f0_4 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100031f0_4 l_18;
#endif
    double d5;
    double d6;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_10021280_v129 *t4;
    l_20.f_0 = (uintptr_t)(&l_18);
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_24.f_0 = t1;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&l_18));
    t2 = (*((uint32_t *)&l_18.p_8)) >> 1u;
    l_1c.f_0 = t2;
    t3 = (*((uint32_t *)&l_18.p_c)) >> 1u;
    t4 = ((struct o_10021280_v129 *)arg_0x8);
    d5 = xi_fr(pnx_fcw, ((double)((struct o_10021280_v129 *)arg_0x8)->f_0) / ((double)((int32_t)t2)));
    arg_0x8 = t3;
    arg1->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032a3f0) / ((double)((int32_t)((uint32_t)arg_0x8)))) * ((double)t4->f_4));
    arg1->f_4 = (float)((float)d6);
    *out_edx = t3;
    return (uintptr_t)t4;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_ScreenDeltaToNdc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) Gfx_ScreenDeltaToNdc((struct o_10021280_v129 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))))
