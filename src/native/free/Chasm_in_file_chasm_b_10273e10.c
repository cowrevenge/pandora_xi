/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273e10 */
#define XI_TYPED
#include "Chasm_in_file_chasm_b_10273e10.h"
#include "Chasm_noop_indirect_10273e00.h"
#include "sqMemFree_10276110.h"

void Chasm_in_file_chasm_b(struct o_100013c0_t3 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uVar1 = (Chasm_noop_indirect(0u), 0u);
    (XI_AT(-24) sqMemFree(uVar1, (uintptr_t)(&g_103b24f4), 0x153, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chasm_in_file_chasm_b(a0, a1, a2, a3, a4) (XI_SP(a2) Chasm_in_file_chasm_b((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
