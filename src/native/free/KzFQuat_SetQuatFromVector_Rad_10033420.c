/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033420 */
#define XI_TYPED
#include "KzFQuat_SetQuatFromVector_Rad_10033420.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_normalize_copy_10027510.h"

uint32_t KzFQuat_SetQuatFromVector_Rad(struct o_10032a80_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_esi, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d2;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t t3;
    uint32_t t4;
    l_18.f_0 = in_esi;
    l_1c.f_0 = arg2;
    d1 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)g_10329a08));
    arg_0xc = (float)((float)d1);
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)(&l_10);
    d2 = (double)((float)xi_fr(pnx_fcw, sin(d1)));
    l_14.f_0 = (float)((float)d2);
    *out_edx = (uintptr_t)(&l_10);
    (XI_AT(-40) sceVu0OuterProduct((uintptr_t)(&l_10), (struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)arg2, (*out_edx), pnx_st, pnx_top, 0u, out_eax, out_edx));
    t3 = (uint32_t)(*out_edx);
    l_28.f_0 = (uintptr_t)(&l_10);
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t4 = (uint32_t)vec3_normalize_copy((uintptr_t)(&l_10), (uintptr_t)(&l_10), 0u, in_esi, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi);
    d5 = xi_fr(pnx_fcw, ((double)l_10.f_0) * ((double)l_14.f_0));
    self->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)l_14.f_0));
    self->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)l_14.f_0));
    self->f_8 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, cos((double)arg_0xc));
    self->f_c = (float)((float)d8);
    return t4;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_SetQuatFromVector_Rad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) KzFQuat_SetQuatFromVector_Rad((struct o_10032a80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
