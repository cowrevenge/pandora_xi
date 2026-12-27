/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164800 */
#define XI_TYPED
#include "ZoneMapLoad_ResetFieldsD_10164800.h"

void ZoneMapLoad_ResetFieldsD(struct o_10164800_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uint32_t)(*out_ecx);
    *out_ecx = 704u;
    *out_eax = 0u;
    *out_edx = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)(&param_1->p_34);
    for (iVar1 = 0x2c0; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_2c = 0;
    param_1->f_32 = (uint8_t)0;
    param_1->f_30 = (uint8_t)0xff;
    param_1->f_31 = (uint8_t)0xff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_ResetFieldsD(a0, a1, a2, a3) ZoneMapLoad_ResetFieldsD((struct o_10164800_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
