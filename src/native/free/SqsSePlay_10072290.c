/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072290 */
#define XI_TYPED
#include "SqsSePlay_10072290.h"

/* not converted yet: YmGenerater_fn_100722c0 */
#ifdef XI_JUDGE32
#include "YmGenerater_fn_100722c0_100722c0.h"
#define YmGenerater_fn_100722c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(YmGenerater_fn_100722c0)((a0), (struct YmGenerater *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
extern uintptr_t YmGenerater_fn_100722c0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t SqsSePlay(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, void *in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = g_1047d130 + 1u;
    g_1047d130 = t1;
    *out_edx = arg2;
    ((uint32_t)YmGenerater_fn_100722c0(0x0u, (uintptr_t)self, arg1, arg2, arg3, t1, (uintptr_t)in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)in_ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsSePlay(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)SqsSePlay((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
