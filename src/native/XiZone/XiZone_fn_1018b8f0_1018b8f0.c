/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b8f0 */
#define XI_TYPED
#include "XiZone_fn_1018b8f0_1018b8f0.h"
#include "Env_FogDistanceFactor_101892b0.h"
#include "ZoneMap_GetFloatRef1CPlus0C_10187020.h"

uintptr_t XiZone_fn_1018b8f0(struct o_1018b8f0_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    double x0;
    *(uint32_t *)&l_4 = (uint32_t)(uintptr_t)self;
    l_8.f_0 = in_esi;
    t1 = arg_0x4;
    l_c.f_0 = t1;
    *(uint32_t *)&l_4 = 0x42c80000u;
    *out_edx = in_edx;
    Env_FogDistanceFactor((struct o_100196e0_v1 *)self, (*out_edx), in_fswx, t1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    t4 = self->f_1c;
    arg_0x4 = xi_as_u32((float)((float)d3));
    if (t4 == 0)
    {
        eax = t4;
        edx = t2;
    }
    else
    {
        eax = t4;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t5 = ZoneMap_GetFloatRef1CPlus0C((struct o_10187020_0 *)self, pnx_st, pnx_top, pnx_fcw);
        t6 = (*out_edx);
        d7 = xi_fpop(pnx_st, pnx_top);
        l_4 = (float)((float)((double)((float)d7)));
        eax = t5;
        edx = t6;
    }
    d8 = (double)self->f_1d0;
    if ((xi_fsw(d8, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        x0 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x4)) * ((double)l_4));
        goto L_1018b953;
    }
    eax = xi_fsw(d8, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    x0 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x4)) * ((double)l_4));
    d9 = (double)self->f_1d0;
    if (!(x0 < d9))
    {
        goto L_1018b959;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)self->f_1d0);
    return (*out_eax);
L_1018b953:;
    x0 = (double)l_4;
L_1018b959:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return (*out_eax);
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_fn_1018b8f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) XiZone_fn_1018b8f0((struct o_1018b8f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
