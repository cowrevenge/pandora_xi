/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ba660 */
#define XI_TYPED
#include "sqshIndexDestroy_102ba660.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sqshIndexDestroy(struct o_1017b4e0_1 **arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    struct o_1017b4e0_1 *t3;
    uint32_t t4;
    t1 = (*arg1)->f_4;
    *out_ecx = t1;
    ((uint32_t)sqMemFree(t1, (uintptr_t)(&g_103c24e0), 0xa6u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)(*arg1);
    t3 = *arg1;
    ((uint32_t)sqMemFree(t3->f_0, (uintptr_t)(&g_103c24e0), 0xa7u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    ((uint32_t)sqMemFree((uintptr_t)(*arg1), (uintptr_t)(&g_103c24e0), 0xa8u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    *arg1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshIndexDestroy(a0, a1, a2, a3) sqshIndexDestroy((struct o_1017b4e0_1 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
