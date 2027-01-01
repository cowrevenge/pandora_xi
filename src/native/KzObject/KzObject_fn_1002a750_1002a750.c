/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a750 */
#define XI_TYPED
#include "KzObject_fn_1002a750_1002a750.h"
#include "KzObject_fn_10026e10_10026e10.h"

/* not converted yet: KzObject_fn_1002a780 */
#ifdef XI_JUDGE32
#include "KzObject_fn_1002a780_1002a780.h"
#ifdef XI_STACK
#define KzObject_fn_1002a780(sp, a0, a1, a2, a3, a4, a5, a7, a8) (KzObject_fn_1002a780)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define KzObject_fn_1002a780(sp, a0, a1, a2, a3, a4, a5, a7, a8) (KzObject_fn_1002a780)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void KzObject_fn_1002a780(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_1002a780(sp, ...) (KzObject_fn_1002a780)(__VA_ARGS__)
#endif
uintptr_t KzObject_fn_1002a750(struct o_1002a750_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    *out_edx = in_edx;
    (KzObject_fn_10026e10((struct o_1000f790_1 *)arg2, &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
    t1 = (*out_edx);
    return (KzObject_fn_1002a780(-20, (uintptr_t)self, arg1, arg2, 0u, (*out_edx), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
}

#undef KzObject_fn_1002a780

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002a750(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) KzObject_fn_1002a750((struct o_1002a750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
