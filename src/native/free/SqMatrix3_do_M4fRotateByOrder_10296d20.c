/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296d20 */
#define XI_TYPED
#include "SqMatrix3_do_M4fRotateByOrder_10296d20.h"
#include "M4fRotateByOrder_10296de0.h"

uintptr_t SqMatrix3_do_M4fRotateByOrder(uintptr_t arg5, uintptr_t arg1, uint32_t in_edx, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uintptr_t t7;
    uint32_t t8;
    d1 = (double)((float)xi_fr(pnx_fcw, sin((double)arg_0x10)));
    d2 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0x10)));
    d3 = (double)((float)xi_fr(pnx_fcw, sin((double)arg_0xc)));
    d4 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0xc)));
    d5 = (double)((float)xi_fr(pnx_fcw, sin((double)arg_0x8)));
    d6 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0x8)));
    *out_eax = arg5;
    *out_edx = in_edx;
    t7 = ((XI_AT(-36) M4fRotateByOrder((void *)(*out_ecx), cow_f2bits(d3), cow_f2bits(d1), arg5, (struct o_10296de0_4 *)arg1, cow_f2bits(d5), (*out_edx), xi_as_f32(cow_f2bits(d6)), xi_as_f32(cow_f2bits(d5)), xi_as_f32(cow_f2bits(d4)), xi_as_f32(cow_f2bits(d3)), xi_as_f32(cow_f2bits(d2)), xi_as_f32(cow_f2bits(d1)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix3_do_M4fRotateByOrder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a3) SqMatrix3_do_M4fRotateByOrder((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
