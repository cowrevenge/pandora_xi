/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b1c0 */
#define XI_TYPED
#include "SqmdSort_in_file_sqmdSort_1029b1c0.h"
#include "SqmdSort_in_file_sqmdSort_a_1029b1f0.h"
#include "sqMemFree_10276110.h"

void SqmdSort_in_file_sqmdSort(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (XI_AT(-12) SqmdSort_in_file_sqmdSort_a(((void *)(*out_ecx)), (struct o_1029b1f0_1 *)((struct o_1029b1c0_2 *)(*out_eax)), (uint32_t)(*out_edx), out_edx));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bc66c), 0x59, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_in_file_sqmdSort(a0, a1, a2, a3, a4) (XI_SP(a1) SqmdSort_in_file_sqmdSort((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
