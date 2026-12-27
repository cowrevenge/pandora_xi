/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280740 */
#define XI_TYPED
#include "SqMatrixConnect_do_M4fRotateInOrder_10280740.h"

/* not converted yet: M4fRotateInOrder */
#ifdef XI_JUDGE32
#include "M4fRotateInOrder_102807a0.h"
#ifdef XI_STACK
#define M4fRotateInOrder(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (M4fRotateInOrder)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define M4fRotateInOrder(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (M4fRotateInOrder)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void M4fRotateInOrder(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, float, float, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define M4fRotateInOrder(sp, ...) (M4fRotateInOrder)(__VA_ARGS__)
#endif
uint32_t SqMatrixConnect_do_M4fRotateInOrder(uintptr_t arg5, uintptr_t arg1, uint32_t in_edx, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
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
    t7 = (M4fRotateInOrder(-36, 0x0u, (*out_ecx), arg1, cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), cow_f2bits(d3), cow_f2bits(d2), cow_f2bits(d1), arg5, cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), cow_f2bits(d3), cow_f2bits(d2), cow_f2bits(d1), pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}

#undef M4fRotateInOrder

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_do_M4fRotateInOrder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a3) SqMatrixConnect_do_M4fRotateInOrder((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
