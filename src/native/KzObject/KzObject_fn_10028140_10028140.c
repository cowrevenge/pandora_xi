/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028140 */
#define XI_TYPED
#include "KzObject_fn_10028140_10028140.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "fn_10026e90_10026e90.h"

uintptr_t KzObject_fn_10028140(void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct x_YmMcb l_10;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = in_edx;
    t1 = fn_10026e90((struct o_10026e90_0 *)(&l_10), (struct o_10026e90_1 *)arg1, out_edx);
    t2 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = arg1;
    t3 = KzObject_GetTargetableElemPos((struct o_10027e90_1 *)self, (struct o_10026ef0_0 *)arg1, (struct o_10026ef0_0 *)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu);
    return t3;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_10028140(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KzObject_fn_10028140((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
