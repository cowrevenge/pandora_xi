/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325d23 */
#define XI_TYPED
#include "free_ui64toa_10325d23_10325d23.h"

/* not converted yet: x64toa */
#ifdef XI_JUDGE32
#include "x64toa_10325c9d.h"
#ifdef XI_STACK
#define x64toa(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (x64toa)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define x64toa(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (x64toa)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void x64toa(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define x64toa(sp, ...) (x64toa)(__VA_ARGS__)
#endif
void free_ui64toa_10325d23(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (x64toa(-64, (*out_ecx), param_4, param_1, param_2, (*out_edx), param_3, 0, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = param_3;
    return;
}

#undef x64toa

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ui64toa_10325d23(a0, a1, a2, a3, a4, a5, a6) free_ui64toa_10325d23((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
