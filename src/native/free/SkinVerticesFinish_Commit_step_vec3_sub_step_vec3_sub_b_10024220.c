/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10024220 */
#define XI_TYPED
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b_10024220.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b(struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg5, struct o_10005a40_v6653 *arg6, uintptr_t arg1, struct o_10003890_v392 *arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10003890_v392 l_18;
    struct o_10003890_v392 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d5;
    double d7;
    double d8;
    double d9;
    struct o_10003890_v392 *esi;
    struct o_10003890_v392 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t6;
    double x0;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    t1 = ((struct o_10003890_v392 *)arg_0x8);
    l_24.f_0 = (uintptr_t)t1;
    l_28.f_0 = (uintptr_t)arg3;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_18, arg3, t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    l_30.f_0 = arg1;
    l_34.f_0 = (uintptr_t)arg4;
    l_38.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (vec3_sub(&l_c, arg4, (struct o_10003890_v392 *)arg1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    l_3c.f_0 = (uintptr_t)(&l_18);
    l_40.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    sceVu0InnerProduct(&l_18, &l_18, pnx_st, pnx_top, pnx_fcw);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d5));
    l_44.f_0 = (uintptr_t)(&l_c);
    l_48.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t6 = sceVu0InnerProduct(&l_c, &l_c, pnx_st, pnx_top, pnx_fcw);
    d7 = xi_fpop(pnx_st, pnx_top);
    d8 = (double)xi_as_f32((uint32_t)arg_0x8);
    if ((xi_fsw(d8, d7, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        x0 = d7;
        goto L_100242d7;
    }
    esi = t1;
    x0 = d7;
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_18.f_8)->f_0) * ((double)g_10329a08)));
    ((struct o_10005a40_v6653 *)&l_18.f_8)->f_0 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_18.f_0) * ((double)g_10329a08)) + ((double)esi->f_0));
    d11 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_18.f_4)->f_0) * ((double)g_10329a08));
    arg5->f_0 = (float)((float)d10);
    d12 = xi_fr(pnx_fcw, d11 + ((double)esi->f_4));
    arg5->f_4 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, d9 + ((double)esi->f_8));
    arg5->f_8 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)g_10329a08));
    arg6->f_0 = (float)((float)d14);
    return;
L_100242d7:;
    d15 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c.f_8)->f_0) * ((double)g_10329a08)));
    ((struct o_10005a40_v6653 *)&l_c.f_8)->f_0 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)g_10329a08)) + ((double)((struct o_10003890_v392 *)arg1)->f_0));
    d17 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c.f_4)->f_0) * ((double)g_10329a08));
    arg5->f_0 = (float)((float)d16);
    d18 = xi_fr(pnx_fcw, d17 + ((double)((struct o_10003890_v392 *)arg1)->f_4));
    arg5->f_4 = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, d15 + ((double)((struct o_10003890_v392 *)arg1)->f_8));
    arg5->f_8 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, x0 * ((double)g_10329a08));
    arg6->f_0 = (float)((float)d20);
    return;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
