/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103134c6 */
#define XI_TYPED
#include "fn_103134c6_103134c6.h"

/* not converted yet: fn_10313448 */
#ifdef XI_JUDGE32
#include "fn_10313448_10313448.h"
#ifdef XI_STACK
#define fn_10313448(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(fn_10313448)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define fn_10313448(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(fn_10313448)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t fn_10313448(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10313448(sp, ...) (fn_10313448)(__VA_ARGS__)
#endif
uint32_t fn_103134c6(uintptr_t param, uintptr_t callee_eax, uintptr_t callee_edx, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t v_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = ((uint32_t)fn_10313448(-8, ecx, param, callee_edx, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    v_eax = t1;
    edx = t2;
    *out_edx = edx;
    return (v_eax != 0u) - 1u;
}

#undef fn_10313448

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103134c6(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) fn_103134c6((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
