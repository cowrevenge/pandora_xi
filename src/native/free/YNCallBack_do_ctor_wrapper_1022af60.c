/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022af60 */
#define XI_TYPED
#include "YNCallBack_do_ctor_wrapper_1022af60.h"

/* not converted yet: YNCallBack_do_ctor */
#ifdef XI_JUDGE32
#include "YNCallBack_do_ctor_1022aed0.h"
#ifdef XI_STACK
#define YNCallBack_do_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (YNCallBack_do_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define YNCallBack_do_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (YNCallBack_do_ctor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void YNCallBack_do_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YNCallBack_do_ctor(sp, ...) (YNCallBack_do_ctor)(__VA_ARGS__)
#endif
uint32_t YNCallBack_do_ctor_wrapper(struct o_100255c0_10 *arg1, uintptr_t arg2, uint32_t arg3, struct o_10001e70_v183 *arg4, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)arg4;
    *out_edx = arg2;
    *out_ecx = (uintptr_t)arg1;
    *out_eax = (YNCallBack_do_ctor(-16, 0x0u, (uintptr_t)arg1, arg2, arg3, (uintptr_t)arg4, in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return eax;
}

#undef YNCallBack_do_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_do_ctor_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) YNCallBack_do_ctor_wrapper((struct o_100255c0_10 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
