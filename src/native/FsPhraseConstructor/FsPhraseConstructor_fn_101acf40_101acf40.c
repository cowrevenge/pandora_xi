/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acf40 */
#define XI_TYPED
#include "FsPhraseConstructor_fn_101acf40_101acf40.h"

void FsPhraseConstructor_fn_101acf40(struct x_FsPhraseConstructor *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    self->m_isResolvingCategory = (uint8_t)((uint8_t)arg1);
    self->f_1 = (uint8_t)((uint8_t)arg2);
    self->f_2 = (uint8_t)((uint8_t)arg3);
    self->f_3 = (uint8_t)((uint8_t)arg4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_fn_101acf40(a0, a1, a2, a3, a4) FsPhraseConstructor_fn_101acf40((struct x_FsPhraseConstructor *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
