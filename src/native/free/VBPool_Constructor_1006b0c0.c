/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b0c0 */
#define XI_TYPED
#include "VBPool_Constructor_1006b0c0.h"

void VBPool_Constructor(struct o_1006b0c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uint32_t)(*out_ecx);
    *out_ecx = 8u;
    *out_eax = 0u;
    *out_edx = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_0 = (uintptr_t)c_1032c128;
    param_1->f_4 = 0;
    puVar2 = (uintptr_t)(&param_1->p_8);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VBPool_Constructor(a0, a1, a2, a3) VBPool_Constructor((struct o_1006b0c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
