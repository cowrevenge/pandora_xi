/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289b90 */
#define XI_TYPED
#include "SqopTrack_in_file_sqopTrack_10289b90.h"
#include "SqopTrack_Free_10289bc0.h"
#include "sqMemFree_10276110.h"

void SqopTrack_in_file_sqopTrack(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((XI_AT(-12) SqopTrack_Free((struct o_10289bc0_0 *)(*out_eax), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103b9618), 0x58, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqopTrack_in_file_sqopTrack(a0, a1, a2, a3, a4) (XI_SP(a1) SqopTrack_in_file_sqopTrack((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
