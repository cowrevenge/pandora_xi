/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dfb0 */
#define XI_TYPED
#include "sqxfXformTDDestroy_1026dfb0.h"
#include "sqxfXformTDDestroy_noop_helper_1026dfe0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
uint32_t sqxfXformTDDestroy(struct o_10010020_4 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = arg1->f_0;
    *out_edx = in_edx;
    t1 = arg1->f_0;
    t2 = (sqxfXformTDDestroy_noop_helper(), 0u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = ((uint32_t)sqMemFree(-24, arg1->f_0, (uintptr_t)(&g_103b1040), 0x63u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    arg1->f_0 = 0u;
    *out_edx = t5;
    return t4;
    return 0u;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTDDestroy(a0, a1, a2, a3, a4) (XI_SP(a2) sqxfXformTDDestroy((struct o_10010020_4 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
