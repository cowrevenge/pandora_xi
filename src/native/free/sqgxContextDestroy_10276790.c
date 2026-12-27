/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10276790 */
#define XI_TYPED
#include "sqgxContextDestroy_10276790.h"
#include "sqgxContext_in_file_sqgxContext_102767c0.h"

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
uint32_t sqgxContextDestroy(void *self, struct o_10276790_v2 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10276790_v2 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = (uintptr_t)(*arg1);
    t1 = *arg1;
    t2 = (uint32_t)((uint32_t)((XI_AT(-8) sqgxContext_in_file_sqgxContext(self, (struct o_102767c0_1 *)t1, in_edx, out_eax, &pnx_callee_ecx, out_edx)), 0u));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ((uint32_t)sqMemFree(-20, (uintptr_t)(*arg1), (uintptr_t)(&g_103b2e54), 0x112u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    *arg1 = 0;
    *out_edx = t5;
    return t4;
    return 0u;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxContextDestroy(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqgxContextDestroy((void *)(uintptr_t)(a0), (struct o_10276790_v2 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
