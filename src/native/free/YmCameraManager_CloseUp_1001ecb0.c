/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ecb0 */
#define XI_TYPED
#include "YmCameraManager_CloseUp_1001ecb0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

/* not converted yet: YmCameraManager_fn_100274b0 */
#ifdef XI_JUDGE32
#include "YmCameraManager_fn_100274b0_100274b0.h"
#define YmCameraManager_fn_100274b0(a0, a1, a2, a3, a4, a5) (YmCameraManager_fn_100274b0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5))
#else
extern void YmCameraManager_fn_100274b0(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
uint32_t YmCameraManager_CloseUp(struct o_1001ecb0_0 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    float l_c;
    float l_8;
    float l_4;
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d7;
    double d8;
    double d9;
    uint32_t t10;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_10 = in_ebx;
    l_14 = in_esi;
    l_18 = in_edi;
    l_1c = (uintptr_t)(&l_c);
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_44) - ((double)self->f_50)));
    l_c = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_48) - ((double)self->f_54)));
    l_8 = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_4c) - ((double)self->f_58)));
    l_4 = (float)((float)d3);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t4 = (YmCameraManager_fn_100274b0((uintptr_t)(&l_c), (uintptr_t)(&l_c), 0u, pnx_st, pnx_top, 0u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_20 = (uintptr_t)(&self->f_50);
    l_24 = (uintptr_t)(&self->f_44);
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)l_c) * ((double)arg_0x4)));
    l_c = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)l_8) * ((double)arg_0x4)));
    l_8 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)l_4) * ((double)arg_0x4)));
    l_4 = (float)((float)d9);
    t10 = VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)(&self->f_44), (struct o_1000d950_0 *)(&self->f_50), &pnx_callee_eax, out_edx);
    d11 = xi_fr(pnx_fcw, ((double)l_c) + ((double)self->f_44));
    self->f_44 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)l_8) + ((double)self->f_48));
    self->f_48 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, ((double)l_4) + ((double)self->f_4c));
    self->f_4c = (float)((float)d13);
    return t10;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_CloseUp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YmCameraManager_CloseUp((struct o_1001ecb0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
