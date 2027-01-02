/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028290 */
#define XI_TYPED
#include "Mat4_TransformNormalInPlace_10028290.h"
#include "Mat4_TransformNormal_100282c0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uintptr_t Mat4_TransformNormalInPlace(void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct x_YmMcb l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = arg1;
    l_1c.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    t1 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_c), (struct o_10026eb0_1 *)arg1, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = arg1;
    *out_edx = t2;
    t3 = Mat4_TransformNormal((struct o_100282c0_0 *)self, (struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_TransformNormalInPlace(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) Mat4_TransformNormalInPlace((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
