/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103149e0 */
#define XI_TYPED
#include "fn_103149e0_103149e0.h"

/* not converted yet: free_getptd_1031a04d */
#ifdef XI_JUDGE32
#include "free_getptd_1031a04d_1031a04d.h"
#ifdef XI_STACK
#define free_getptd_1031a04d(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_getptd_1031a04d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_getptd_1031a04d(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_getptd_1031a04d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_getptd_1031a04d(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_getptd_1031a04d(sp, ...) (free_getptd_1031a04d)(__VA_ARGS__)
#endif
uintptr_t fn_103149e0(void *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1005e020_0 *t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_1005e020_0 *)free_getptd_1031a04d(-4, (uintptr_t)self, 0u, 0u, 0u, in_edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    t3 = (t1->f_14 * 0x343fdu) + 0x269ec3u;
    t1->f_14 = t3;
    *out_edx = t2;
    return (t3 >> 0x10u) & 0x7fffu;
    return 0u;
}

#undef free_getptd_1031a04d

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103149e0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) fn_103149e0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
