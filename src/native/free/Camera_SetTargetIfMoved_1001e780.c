/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e780 */
#define XI_TYPED
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "MathVector_Length3_10027600.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "vec3_sub_10027120.h"

uintptr_t Camera_SetTargetIfMoved(struct o_1001e780_0 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&self->p_44);
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_10, (struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(&self->p_44), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    l_28.f_0 = (uintptr_t)(&l_10);
    *out_ecx = t1;
    *out_edx = (uintptr_t)(&l_10);
    t2 = MathVector_Length3(&l_10, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t3;
        edx = t4;
        l_1c.f_0 = arg1;
        l_20.f_0 = (uintptr_t)(&self->a_50[0]);
        *out_eax = (uint32_t)eax;
        t6 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_50[0]), (struct o_10026eb0_1 *)arg1, &pnx_callee_eax, out_edx);
        eax = t6;
    }
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_SetTargetIfMoved(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) Camera_SetTargetIfMoved((struct o_1001e780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
