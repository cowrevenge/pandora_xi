/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103187bd */
#define XI_TYPED
#include "free_freebuf_103187bd_103187bd.h"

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
uint32_t free_freebuf_103187bd(void *self, struct o_103187bd_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    if ((arg1->f_c_4 & 0x83u) == 0u)
    {
        eax = arg1->f_c_4;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_c_4;
        if ((eax & 8u) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            t1 = arg1->f_8;
            ((uint32_t)fn_10312eed(-12, (uintptr_t)self, t1, 0u, 0u, 0u, in_edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
            t2 = (uint32_t)(*out_edx);
            arg1->f_c_2 = (uint16_t)(arg1->f_c_2 & 0xfbf7u);
            arg1->f_0 = 0u;
            arg1->f_8 = 0u;
            arg1->f_4 = 0u;
            eax = 0u;
            edx = t2;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_freebuf_103187bd(a0, a1, a2, a3, a4, a5) (XI_SP(a4) free_freebuf_103187bd((void *)(uintptr_t)(a0), (struct o_103187bd_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
