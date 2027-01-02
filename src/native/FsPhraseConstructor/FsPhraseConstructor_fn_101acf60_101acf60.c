/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acf60 */
#define XI_TYPED
#include "FsPhraseConstructor_fn_101acf60_101acf60.h"

void FsPhraseConstructor_fn_101acf60(struct o_101acf60_0 *param_1, uintptr_t *out_eax)
{
    uint8_t bVar1;
    bVar1 = (uint32_t)((uintptr_t)param_1->f_0_1);
    if (6 < bVar1)
    {
        bVar1 = ((-(bVar1 < 0x13)) & 0xf4U) + 0x13;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)bVar1) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_fn_101acf60(a0, a1) FsPhraseConstructor_fn_101acf60((struct o_101acf60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
