/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a080 */
#define XI_TYPED
#include "SqinSkin_in_file_sqinSkin_c_1029a080.h"
#include "SqinSkin_in_file_sqinSkin_b_1029a0b0.h"
#include "sqMemFree_10276110.h"

void SqinSkin_in_file_sqinSkin_c(struct o_10004ed0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1->f_0;
    *out_eax = ((XI_AT(-12) SqinSkin_in_file_sqinSkin_b(((void *)(*out_ecx)), (struct o_1029a0b0_1 *)((struct o_1029a080_2 *)(*out_eax)), (*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bc310), 0xaa, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_in_file_sqinSkin_c(a0, a1, a2, a3, a4) (XI_SP(a1) SqinSkin_in_file_sqinSkin_c((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
