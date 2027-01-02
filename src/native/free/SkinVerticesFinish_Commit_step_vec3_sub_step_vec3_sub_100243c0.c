/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100243c0 */
#define XI_TYPED
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_100243c0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

uintptr_t SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub(struct o_10003890_v392 *arg4, uintptr_t in_fswx, float arg_0x4, uintptr_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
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
    double d5;
    double d6;
    uint32_t eax;
    struct o_10003890_v392 *t1;
    uint32_t t2;
    uintptr_t t4;
    t1 = ((struct o_10003890_v392 *)arg_0x8);
    l_10.f_0 = (uintptr_t)t1;
    l_14.f_0 = (uintptr_t)arg4;
    l_18.f_0 = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_c);
    (vec3_sub(&l_c, arg4, t1, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)(&l_c);
    d3 = xi_fr(pnx_fcw, ((double)arg_0x4) + ((double)arg_0xc));
    arg_0x8 = (float)((float)d3);
    t4 = sceVu0InnerProduct(&l_c, &l_c, pnx_st, pnx_top, 0u);
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = (double)(float)d3;
    if (!(d5 <= d6))
    {
        eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, d6, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10024408;
    }
    eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, d6, (*pnx_top), 0u, (uint32_t)in_fswx));
    return (eax & 0xffffff00u) | 1u;
L_10024408:;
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
#define SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a2) SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub((struct o_10003890_v392 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))))
