/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103188a1 */
#define XI_TYPED
#include "free_flushall_103188a1_103188a1.h"

/* not converted yet: flsall */
#ifdef XI_JUDGE32
#include "flsall_103188aa.h"
#ifdef XI_STACK
#define flsall(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(flsall)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define flsall(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(flsall)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t flsall(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define flsall(sp, ...) (flsall)(__VA_ARGS__)
#endif
void free_flushall_103188a1(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    *out_eax = ((uint32_t)flsall(-8, param_1, 1u, 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, out_edx));
    return;
}

#undef flsall

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_flushall_103188a1(a0, a1, a2, a3) (XI_SP(a1) free_flushall_103188a1((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
