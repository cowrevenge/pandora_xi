/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289690 */
#define XI_TYPED
#include "SqopSystem_in_file_sqopSystem_10289690.h"
#include "SqopSystem_ClearOpcodes_102896c0.h"
#include "sqMemFree_10276110.h"

void SqopSystem_in_file_sqopSystem(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (XI_AT(-12) SqopSystem_ClearOpcodes(((void *)(*out_ecx)), (uintptr_t)((struct o_10289620_v13 *)(*out_eax)), 0u, 0u, (*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103b9484), 0x80, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqopSystem_in_file_sqopSystem(a0, a1, a2, a3, a4) (XI_SP(a1) SqopSystem_in_file_sqopSystem((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
