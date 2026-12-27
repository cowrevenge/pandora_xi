/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101abe90 */
#define XI_TYPED
#include "FsPhraseConstructor_do_clearCompletionBuffer_101abe90.h"
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"

void FsPhraseConstructor_do_clearCompletionBuffer(struct o_101abe90_0 *param_1, uint32_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (uintptr_t)((struct o_101abe90_3 *)(*out_ecx));
    *out_ebx = 0u;
    uint32_t iVar1;
    iVar1 = param_1->f_a4;
    if (iVar1 == 0)
    {
        param_1->f_0 = (uint8_t)0;
        param_1->f_1 = (uint8_t)0;
        param_1->f_2 = (uint8_t)0;
        param_1->f_3 = (uint8_t)0;
        param_1->f_4 = (uint8_t)0;
        param_1->f_38 = 0;
        param_1->f_70 = 0;
        return;
    }
    if (iVar1 != 0)
    {
        param_1->f_a4 = (uint32_t)(iVar1 + (-1));
    }
    (FsPhraseConstructor_clearCompletionBuffer((struct o_101acf90_0 *)((struct o_101abe90_3 *)(*out_ecx)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    param_1->f_0 = (uint8_t)0;
    param_1->f_1 = (uint8_t)0;
    param_1->f_2 = (uint8_t)0;
    param_1->f_3 = (uint8_t)0;
    param_1->f_4 = (uint8_t)0;
    param_1->f_c78 = (uint8_t)1;
    param_1->f_38 = 0;
    param_1->f_70 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_do_clearCompletionBuffer(a0, a1, a2, a3, a4, a5) FsPhraseConstructor_do_clearCompletionBuffer((struct o_101abe90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
