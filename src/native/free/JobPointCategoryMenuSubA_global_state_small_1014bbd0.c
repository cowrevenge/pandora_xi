/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014bbd0 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_global_state_small_1014bbd0.h"

/* not converted yet: JobPointCategoryMenuSubA_do_SetItem */
#ifdef XI_JUDGE32
#include "JobPointCategoryMenuSubA_do_SetItem_1014bdb0.h"
#define JobPointCategoryMenuSubA_do_SetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (JobPointCategoryMenuSubA_do_SetItem)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
extern void JobPointCategoryMenuSubA_do_SetItem(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void JobPointCategoryMenuSubA_global_state_small(uint32_t in_eax, struct o_1014afa0_3 *in_ebp, uint32_t in_ebx, struct o_1014bbd0_3 *in_edi, uintptr_t in_edx, struct o_1014bbd0_3 *in_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1014bbd0_v0 *ecx;
    if (g_10578440 == 0)
    {
        goto L_1014bbdf;
    }
    ecx = g_10578440;
    JobPointCategoryMenuSubA_do_SetItem(0x0u, (uintptr_t)ecx, (uintptr_t)in_ebp, in_ebx, (uintptr_t)in_edi, in_edx, (uintptr_t)in_esi, (uintptr_t)in_ebp, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)&pnx_callee_edx, &pnx_callee_esi);
    return;
L_1014bbdf:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_global_state_small(a0, a1, a2, a3, a4, a5, a6) JobPointCategoryMenuSubA_global_state_small((a0), (struct o_1014afa0_3 *)(uintptr_t)(a1), (a2), (struct o_1014bbd0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1014bbd0_3 *)(uintptr_t)(a5))
