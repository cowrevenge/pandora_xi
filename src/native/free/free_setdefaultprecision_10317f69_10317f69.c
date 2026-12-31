/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317f69 */
#define XI_TYPED
#include "free_setdefaultprecision_10317f69_10317f69.h"

/* not converted yet: free_controlfp_10311cef */
#ifdef XI_JUDGE32
#include "free_controlfp_10311cef_10311cef.h"
#ifdef XI_STACK
#define free_controlfp_10311cef(sp, a0, a1, a3, a4, a5, a6) (free_controlfp_10311cef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6))
#else
#define free_controlfp_10311cef(sp, a0, a1, a3, a4, a5, a6) (free_controlfp_10311cef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void free_controlfp_10311cef(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define free_controlfp_10311cef(sp, ...) (free_controlfp_10311cef)(__VA_ARGS__)
#endif
void free_setdefaultprecision_10317f69(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    (free_controlfp_10311cef(-12, 65536u, 196608u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx), 0u);
    return;
}

#undef free_controlfp_10311cef

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setdefaultprecision_10317f69(a0, a1, a2, a3) (XI_SP(a2) free_setdefaultprecision_10317f69((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
