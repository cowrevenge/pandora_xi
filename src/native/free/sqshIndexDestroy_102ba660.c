/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ba660 */
#define XI_TYPED
#include "sqshIndexDestroy_102ba660.h"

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
uint32_t sqshIndexDestroy(struct o_1017b4e0_1 **arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = (*arg1)->f_4;
    *out_ecx = t1;
    ((uint32_t)sqMemFree(-20, t1, (uintptr_t)(&g_103c24e0), 0xa6u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    ecx = t2;
    reg_eax = (*arg1)->f_0;
    *out_edx = (uintptr_t)(*arg1);
    t3 = (*arg1)->f_0;
    t4 = (uintptr_t)(*arg1);
    t5 = ((uint32_t)sqMemFree(-32, t3, (uintptr_t)(&g_103c24e0), 0xa7u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    reg_eax = eax;
    t7 = ((uint32_t)sqMemFree(-44, (uintptr_t)(*arg1), (uintptr_t)(&g_103c24e0), 0xa8u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    eax = t7;
    *arg1 = 0;
    reg_esi = in_esi;
    return eax;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshIndexDestroy(a0, a1, a2, a3) (XI_SP(a1) sqshIndexDestroy((struct o_1017b4e0_1 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
