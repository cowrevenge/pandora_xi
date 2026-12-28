/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022af40 */
#define XI_TYPED
#include "YNCallBack_do_ctor_a_wrapper_1022af40.h"

extern void YNCallBack_do_ctor_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YNCallBack_do_ctor_a(sp, ...) (YNCallBack_do_ctor_a)(__VA_ARGS__)

uint32_t YNCallBack_do_ctor_a_wrapper(struct o_100255c0_10 *arg0, uintptr_t arg1, uint32_t arg2, struct o_1022af40_3 *arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)arg3;
    *out_edx = arg1;
    *out_eax = (YNCallBack_do_ctor_a(-16, 0x0u, (uintptr_t)arg0, arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    return (uint32_t)(*out_eax);
}

#undef YNCallBack_do_ctor_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_do_ctor_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) YNCallBack_do_ctor_a_wrapper((struct o_100255c0_10 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1022af40_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))