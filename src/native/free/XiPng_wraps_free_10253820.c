/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253820 */
#define XI_TYPED
#include "XiPng_wraps_free_10253820.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
void XiPng_wraps_free(void *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10253820_4 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10253820_4 *)arg_0x4)->f_1c;
    *out_eax = t1;
    t2 = ((struct o_10253820_4 *)arg_0x4);
    t3 = ((uint32_t)fn_10312eed(-8, (uintptr_t)self, t1, 0u, 0u, 0u, in_edx, in_esi, 0u, out_eax, out_ecx, out_edx));
    t4 = (*out_edx);
    t5 = t2->f_20;
    t6 = ((uint32_t)fn_10312eed(-20, t5, t5, 0u, 0u, 0u, t4, in_esi, 0u, out_eax, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = t2->f_24;
    ((uint32_t)fn_10312eed(-16, t7, t8, 0u, 0u, 0u, t8, in_esi, 0u, out_eax, out_ecx, out_edx));
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    t11 = t2->f_28;
    arg_0x4 = t11;
    *out_edx = t10;
    ((uint32_t)fn_10312eed(-4, t10, t9, 0u, 0u, 0u, t10, in_esi, 0u, out_eax, out_ecx, out_edx));
    return;
    return;
}

#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_wraps_free(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiPng_wraps_free((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
