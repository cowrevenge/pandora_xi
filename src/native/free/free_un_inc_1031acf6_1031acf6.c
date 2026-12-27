/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031acf6 */
#define XI_TYPED
#include "free_un_inc_1031acf6_1031acf6.h"

/* not converted yet: free_ungetwc_lk_10324484 */
#ifdef XI_JUDGE32
#include "free_ungetwc_lk_10324484_10324484.h"
#ifdef XI_STACK
#define free_ungetwc_lk_10324484(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(free_ungetwc_lk_10324484)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_ungetwc_lk_10324484(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(free_ungetwc_lk_10324484)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_ungetwc_lk_10324484(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_ungetwc_lk_10324484(sp, ...) (free_ungetwc_lk_10324484)(__VA_ARGS__)
#endif
void free_un_inc_1031acf6(uintptr_t arg0, uintptr_t arg1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = arg1;
    ((uint32_t)free_ungetwc_lk_10324484(-12, arg0, arg1, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi, arg0, arg1));
}

#undef free_ungetwc_lk_10324484

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_un_inc_1031acf6(a0, a1, a2, a3) (XI_SP(a2) free_un_inc_1031acf6((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
