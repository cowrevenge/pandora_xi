/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7000 */
#define XI_TYPED
#include "soldier_list_filename_101d7000.h"

/* not converted yet: soldier_list_filename_step_Checksum */
#ifdef XI_JUDGE32
#include "soldier_list_filename_step_Checksum_101d6f50.h"
#ifdef XI_STACK
#define soldier_list_filename_step_Checksum(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(soldier_list_filename_step_Checksum)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define soldier_list_filename_step_Checksum(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(soldier_list_filename_step_Checksum)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t soldier_list_filename_step_Checksum(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define soldier_list_filename_step_Checksum(sp, ...) (soldier_list_filename_step_Checksum)(__VA_ARGS__)
#endif
void soldier_list_filename(struct o_101c6e70_0 *param_1, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (uintptr_t)c_103385d0;
    ((uint32_t)soldier_list_filename_step_Checksum(-8, 0x0u, (uintptr_t)param_1, (uintptr_t)(&g_1037ed24), (uintptr_t)(&g_1037ed24), in_edi, (uint32_t)(*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

#undef soldier_list_filename_step_Checksum

/* the judge's shim includes this file and calls it with 32-bit words */
#define soldier_list_filename(a0, a1, a2, a3, a4, a5) (XI_SP(a4) soldier_list_filename((struct o_101c6e70_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
