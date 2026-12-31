/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071aa0 */
#define XI_TYPED
#include "YmScheduler_fn_10071aa0_10071aa0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: YmScheduler_dtor */
#ifdef XI_JUDGE32
#include "YmScheduler_dtor_10071de0.h"
#ifdef XI_STACK
#define YmScheduler_dtor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define YmScheduler_dtor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YmScheduler_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmScheduler_dtor(sp, ...) (YmScheduler_dtor)(__VA_ARGS__)
#endif
uint32_t YmScheduler_fn_10071aa0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uintptr_t in_esi, uint32_t result, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    l_4 = in_esi;
    *out_esi = (uintptr_t)((struct o_10071a40_0 *)(*out_ecx));
    (((uint32_t)YmScheduler_dtor(-4, (uintptr_t)((struct o_10071a40_0 *)(*out_ecx)), 0u, 0u, &pnx_callee_edx)), 0u);
    if ((arg_0x4 & 1u) != 0u)
    {
        Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)((struct o_10071a40_0 *)(*out_ecx)), &pnx_callee_edx);
    }
    *out_esi = l_4;
    return (uint32_t)(*out_ecx);
    return 0u;
}

#undef YmScheduler_dtor
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10071aa0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmScheduler_fn_10071aa0((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
