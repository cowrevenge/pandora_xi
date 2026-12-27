/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f9f0 */
#define XI_TYPED
#include "quest_do_GetTableEntry_b_wrapper_1022f9f0.h"

/* not converted yet: quest_do_GetTableEntry_b */
#ifdef XI_JUDGE32
#include "quest_do_GetTableEntry_b_1022f7e0.h"
#define quest_do_GetTableEntry_b(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (quest_do_GetTableEntry_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
extern void quest_do_GetTableEntry_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void quest_do_GetTableEntry_b_wrapper(uint32_t param_1, uint32_t param_2, struct o_1022f5c0_1 *param_3, uint32_t param_4, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_4;
    *out_ecx = (uintptr_t)param_3;
    *out_edx = param_2;
    (quest_do_GetTableEntry_b(0x0u, 0u, (uintptr_t)((struct o_1022f5c0_1 *)(*out_ecx)), param_2, (uintptr_t)param_3, param_4, (uint32_t)(*out_edx), in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_GetTableEntry_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) quest_do_GetTableEntry_b_wrapper((a0), (a1), (struct o_1022f5c0_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
