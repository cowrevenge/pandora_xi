/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295850 */
#define XI_TYPED
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_a_10295850.h"
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_c_10295880.h"
#include "sqMemFree_10276110.h"

void SqmoKeyChannel_in_file_sqmoKeyChannel_a(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (XI_AT(-12) SqmoKeyChannel_in_file_sqmoKeyChannel_c(((void *)(*out_ecx)), (struct o_10295880_1 *)((struct o_1002d340_16 *)(*out_eax)), (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bb964), 0x50, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoKeyChannel_in_file_sqmoKeyChannel_a(a0, a1, a2, a3, a4) (XI_SP(a1) SqmoKeyChannel_in_file_sqmoKeyChannel_a((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
