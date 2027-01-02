/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e6d0 */
#define XI_TYPED
#include "YmCameraManager_GetFront_1001e6d0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

void YmCameraManager_GetFront(struct o_1001e6d0_0 *self, struct o_10003890_v392 *arg1, uint32_t in_edx, uintptr_t in_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    l_10.f_0 = in_esi;
    l_14.f_0 = (uintptr_t)(&l_c);
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_50) - ((double)self->f_44)));
    l_c.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_54) - ((double)self->f_48)));
    l_8.f_0 = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_58) - ((double)self->f_4c)));
    l_4.f_0 = (float)((float)d3);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t4 = (uint32_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_c), (uintptr_t)(&l_c), 0u, pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_18.f_0 = (uintptr_t)(&self->f_44);
    l_1c.f_0 = (uintptr_t)arg1;
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)arg_0x8)));
    l_c.f_0 = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)l_8.f_0) * ((double)arg_0x8)));
    l_8.f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)l_4.f_0) * ((double)arg_0x8)));
    l_4.f_0 = (float)((float)d9);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(&self->f_44), &pnx_callee_eax, out_edx);
    d10 = xi_fr(pnx_fcw, ((double)l_c.f_0) + ((double)arg1->f_0));
    arg1->f_0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)l_8.f_0) + ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)l_4.f_0) + ((double)arg1->f_8));
    arg1->f_8 = (float)((float)d12);
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_GetFront(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YmCameraManager_GetFront((struct o_1001e6d0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
