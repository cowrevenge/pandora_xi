/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019600 */
#define XI_TYPED
#include "CYyBlendQue_ctor_10019600.h"
#include "KzQue_ctor_1001b4e0.h"

void CYyBlendQue_ctor(struct o_10019600_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_edx = 0x0u;
    uintptr_t puVar1;
    uint32_t iVar2;
    (KzQue_ctor((struct o_1001b4e0_0 *)param_1, (uintptr_t)param_1, out_eax), (*out_eax));
    param_1->f_0 = (uintptr_t)c_1032a160;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    iVar2 = 0;
    puVar1 = (uintptr_t)(&param_1->p_3c);
    do
    {
        ((uint32_t *)puVar1)[-4] = 0;
        *((uint32_t *)puVar1) = 0;
        param_1->a_4c[(int32_t)iVar2] = (uint8_t)0;
        ((uint32_t *)puVar1)[5] = 0;
        ((uint32_t *)puVar1)[9] = 0;
        ((uint32_t *)puVar1)[13] = 0;
        iVar2 = iVar2 + 1;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
    }
    while (iVar2 < 4);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_ctor(a0, a1, a2, a3, a4) CYyBlendQue_ctor((struct o_10019600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
