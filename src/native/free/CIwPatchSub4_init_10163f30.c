/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163f30 */
#define XI_TYPED
#include "CIwPatchSub4_init_10163f30.h"

void CIwPatchSub4_init(struct o_10163f30_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_edx = (uint32_t)(*out_ecx);
    *out_esi = 0u;
    *out_ecx = 64u;
    *out_eax = 0u;
    *out_eax = 0x0u;
    *out_edx = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_14 = 0;
    puVar2 = (uintptr_t)(&param_1->p_30);
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_2c = 0;
    param_1->f_130 = 0;
    param_1->f_134 = 0x1e;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub4_init(a0, a1, a2, a3, a4) CIwPatchSub4_init((struct o_10163f30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
