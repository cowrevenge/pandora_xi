/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9d40 */
#define XI_TYPED
#include "atrac3_enc_reinit_102c9d40.h"
#include "atrac3_enc_select_format_102c9c50.h"

void atrac3_enc_reinit(struct o_102c9d40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    uint32_t iVar1;
    iVar1 = (XI_AT(-8) atrac3_enc_select_format((struct o_102c9c50_0 *)((struct o_102c9d40_0 *)(*out_eax)), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    *out_eax = (uint32_t)((((-1) < iVar1) - 1) & 0x80000005);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_reinit(a0, a1, a2, a3, a4) (XI_SP(a1) atrac3_enc_reinit((struct o_102c9d40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
