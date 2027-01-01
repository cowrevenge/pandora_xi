/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10183d70 */
#define XI_TYPED
#include "D3DXMatrixPerspectiveFovRH_wrapper_10183d70.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"

uintptr_t D3DXMatrixPerspectiveFovRH_wrapper(uint32_t arg4, uint32_t arg9, uint32_t arg10, struct x_YmKeyFrame *arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d1;
    uintptr_t t2;
    uint32_t t3;
    d1 = (double)((float)xi_fr(pnx_fcw, atan2((double)arg_0x8, g_10336790)));
    *out_eax = (uintptr_t)arg1;
    *out_edx = arg4;
    t2 = D3DXMatrixPerspectiveFovRH((struct o_102d830e_0 *)arg1, xi_as_f32(cow_f2bits(d1)), xi_as_f32(arg4), xi_as_f32(arg9), xi_as_f32(arg10), pnx_st, pnx_top, pnx_fcw);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXMatrixPerspectiveFovRH_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)D3DXMatrixPerspectiveFovRH_wrapper((a0), (a1), (a2), (struct x_YmKeyFrame *)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
