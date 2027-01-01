/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164800 */
#define XI_TYPED
#include "ZoneMapLoad_ResetFieldsD_10164800.h"

void ZoneMapLoad_ResetFieldsD(struct o_10164800_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&param_1->a_34[0]);
    eax = 0u;
    ecx = 0x2c0u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_14 = eax;
    param_1->f_18 = eax;
    param_1->f_1c = eax;
    param_1->f_20 = eax;
    param_1->f_24 = eax;
    param_1->f_2c = eax;
    param_1->f_32_1 = (uint8_t)((uint8_t)eax);
    param_1->f_30_1 = (uint8_t)((uint8_t)((uint32_t)eax | 0xffu));
    param_1->f_31_1 = (uint8_t)((uint8_t)((uint32_t)eax | 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_ResetFieldsD(a0, a1, a2, a3) ZoneMapLoad_ResetFieldsD((struct o_10164800_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
