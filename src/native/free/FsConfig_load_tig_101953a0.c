/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101953a0 */
#define XI_TYPED
#include "FsConfig_load_tig_101953a0.h"
#include "FsConfig_read_tig_dat_10195570.h"

void FsConfig_load_tig(struct o_101953a0_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    *out_eax = 1u;
    (XI_AT(-8) FsConfig_read_tig_dat(0u, (struct o_10195570_1 *)param_1, in_ebp, in_ebx, in_edi, in_esi, (struct o_10195570_1 *)in_ebp, (uintptr_t *)in_ebx, in_edi, (struct o_10195570_9 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    param_1->f_a = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_load_tig(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FsConfig_load_tig((struct o_101953a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
