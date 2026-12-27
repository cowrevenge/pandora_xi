/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccdd0 */
#define XI_TYPED
#include "diary_call_helper_indirect_101ccdd0.h"

/* not converted yet: diary_entry_read */
#ifdef XI_JUDGE32
#include "diary_entry_read_101cc720.h"
#define diary_entry_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(diary_entry_read)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t diary_entry_read(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void diary_call_helper_indirect(struct o_1003de40_1 *param_1, uint32_t in_ebx, uint32_t in_edi, struct o_101ccd20_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_eax = ((uint32_t)diary_entry_read(0x0u, 0u, (*out_ecx), (uintptr_t)((struct o_1003de40_1 *)(*out_eax)), 0u, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_call_helper_indirect(a0, a1, a2, a3, a4, a5, a6, a7) diary_call_helper_indirect((struct o_1003de40_1 *)(uintptr_t)(a0), (a1), (a2), (struct o_101ccd20_5 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
