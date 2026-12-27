/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296d80 */
#define XI_TYPED
#include "SqMatrix3_do_wrapper_10296d80.h"

/* not converted yet: M4fRotateByOrder_wrapper */
#ifdef XI_JUDGE32
#include "M4fRotateByOrder_wrapper_10297210.h"
#ifdef XI_STACK
#define M4fRotateByOrder_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (M4fRotateByOrder_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9))
#else
#define M4fRotateByOrder_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (M4fRotateByOrder_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void M4fRotateByOrder_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define M4fRotateByOrder_wrapper(sp, ...) (M4fRotateByOrder_wrapper)(__VA_ARGS__)
#endif
uint32_t SqMatrix3_do_wrapper(uintptr_t arg5, uintptr_t arg1, uint32_t in_edx, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t t7;
    uint32_t t8;
    d1 = (double)((float)xi_fr(pnx_fcw, sin((double)arg_0x10)));
    d2 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0x10)));
    d3 = (double)((float)xi_fr(pnx_fcw, sin((double)arg_0xc)));
    d4 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0xc)));
    d5 = (double)((float)xi_fr(pnx_fcw, sin((double)arg_0x8)));
    d6 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0x8)));
    *out_eax = arg5;
    *out_edx = in_edx;
    t7 = (M4fRotateByOrder_wrapper(-36, arg1, cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), cow_f2bits(d3), cow_f2bits(d2), cow_f2bits(d1), arg5, &pnx_callee_ecx), 0u);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}

#undef M4fRotateByOrder_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix3_do_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a3) SqMatrix3_do_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
