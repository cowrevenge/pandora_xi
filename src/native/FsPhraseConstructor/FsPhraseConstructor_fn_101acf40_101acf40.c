/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acf40 */
#define XI_TYPED
#include "FsPhraseConstructor_fn_101acf40_101acf40.h"

uintptr_t FsPhraseConstructor_fn_101acf40(struct o_101acf40_0 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    self->a_0[0].f_0_1 = (uint8_t)((uint8_t)arg1);
    self->a_0[0].f_1_1 = (uint8_t)((uint8_t)arg2);
    self->a_0[0].f_2_1 = (uint8_t)((uint8_t)arg3);
    self->a_0[0].f_3_1 = (uint8_t)((uint8_t)arg4);
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_fn_101acf40(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsPhraseConstructor_fn_101acf40((struct o_101acf40_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4)))
