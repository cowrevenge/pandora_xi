/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aab30 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_project_onto_plane_100aab30.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

uint32_t XiControlActor_XiControlActor_project_onto_plane(struct o_10003890_v392 *arg1, struct o_100aab30_1 *arg2, uintptr_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10003890_v392 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    l_10.f_0 = (uintptr_t)arg2;
    l_14.f_0 = (uintptr_t)arg1;
    l_18.f_0 = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_c);
    (vec3_sub(&l_c, arg1, (struct o_10003890_v392 *)arg2, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t1 = (uint32_t)(*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)(&l_c);
    t2 = sceVu0InnerProduct(&l_c, &l_c, pnx_st, pnx_top, 0u);
    d3 = xi_fpop(pnx_st, pnx_top);
    d4 = (double)arg_0xc;
    if (!(d3 < d4))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100aab6a;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_100aab6a:;
    return eax & 0xffffff00u;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_project_onto_plane(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) XiControlActor_XiControlActor_project_onto_plane((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_100aab30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
