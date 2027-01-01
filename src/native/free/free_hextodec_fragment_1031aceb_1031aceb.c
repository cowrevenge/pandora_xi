/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031aceb */
#define XI_TYPED
#include "free_hextodec_fragment_1031aceb_1031aceb.h"

/* not converted yet: free_getwc_lk_1032435e */
#ifdef XI_JUDGE32
#include "free_getwc_lk_1032435e_1032435e.h"
#ifdef XI_STACK
#define free_getwc_lk_1032435e(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(free_getwc_lk_1032435e)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define free_getwc_lk_1032435e(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(free_getwc_lk_1032435e)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t free_getwc_lk_1032435e(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_getwc_lk_1032435e(sp, ...) (free_getwc_lk_1032435e)(__VA_ARGS__)
#endif
uintptr_t free_hextodec_fragment_1031aceb(void *self, uintptr_t arg)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in_eax = 0u;
    uintptr_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = free_getwc_lk_1032435e(-64, 0x0u, (uintptr_t)self, in_eax, reg_ebp, reg_edi, in_edx, reg_esi, reg_edi, reg_esi, arg, (uint32_t)arg >> 16, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi, (uint32_t)arg >> 16);
    eax = t1;
    return eax;
}

#undef free_getwc_lk_1032435e

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_hextodec_fragment_1031aceb(a0, a1) ((uint32_t)(uintptr_t)free_hextodec_fragment_1031aceb((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
