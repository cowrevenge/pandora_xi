/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b137 */
#define XI_TYPED
#include "free_startOneArgErrorHandling_1031b137_1031b137.h"

uintptr_t free_startOneArgErrorHandling_1031b137(void *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uint32_t in_c0)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(double *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    uint32_t l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    double l_c;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
#endif
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    double x1;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    l_4.f_0 = in_ebp;
    l_24 = in_eax;
    l_c = (double)xin0;
    l_20.f_0 = (uintptr_t)self;
    l_1c.f_0 = arg3;
    l_18.f_0 = arg4;
    l_28.f_0 = (uintptr_t)(&arg_at_4);
    l_2c.f_0 = (uintptr_t)(&l_24);
    l_30.f_0 = in_edx;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(52, (uintptr_t)c_10324571, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)in_edx, (uintptr_t)(&l_24), (uintptr_t)(&arg_at_4), (uintptr_t)in_eax, (uintptr_t)self);
    t2 = (uint32_t)(*out_edx);
    x1 = l_c;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x1);
    if (((uint16_t)arg1) == 0x27fu)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        pnx_fcw = (uint16_t)arg1;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef arg_at_4
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_startOneArgErrorHandling_1031b137(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) free_startOneArgErrorHandling_1031b137((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (a16))))
