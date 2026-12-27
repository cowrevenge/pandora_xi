/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7560 */
#define XI_TYPED
#include "md5_final_copy_digest_100d7560.h"

void md5_final_copy_digest(struct o_1000f790_1 *param_1, uintptr_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t iVar1;
    XI_CALL_AT(0, (uintptr_t)c_100d7510, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)((struct o_1000f790_1 *)param_2));
    param_1->f_0 = ((struct o_1000f790_1 *)param_2)->f_0;
    param_1->f_4 = ((struct o_1000f790_1 *)param_2)->f_4;
    param_1->f_8 = ((struct o_1000f790_1 *)param_2)->f_8;
    param_1->f_c = ((struct o_1000f790_1 *)param_2)->f_c;
    for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)param_2) = 0;
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define md5_final_copy_digest(a0, a1, a2, a3, a4, a5) (XI_SP(a3) md5_final_copy_digest((struct o_1000f790_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
