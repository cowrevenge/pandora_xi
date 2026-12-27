/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313f9d */
#define XI_TYPED
#include "fn_10313f9d_10313f9d.h"

/* not converted yet: fn_10313f6c */
#ifdef XI_JUDGE32
#include "fn_10313f6c_10313f6c.h"
#ifdef XI_STACK
#define fn_10313f6c(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(fn_10313f6c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define fn_10313f6c(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(fn_10313f6c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t fn_10313f6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10313f6c(sp, ...) (fn_10313f6c)(__VA_ARGS__)
#endif
void fn_10313f9d(uintptr_t arg, uintptr_t ecx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    ((uint32_t)fn_10313f6c(-8, arg, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *out_ecx = arg;
}

#undef fn_10313f6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313f9d(a0, a1, a2, a3) (XI_SP(a2) fn_10313f9d((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
