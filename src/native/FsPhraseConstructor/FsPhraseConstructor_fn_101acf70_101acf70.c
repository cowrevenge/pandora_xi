/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acf70 */
#define XI_TYPED
#include "FsPhraseConstructor_fn_101acf70_101acf70.h"

void FsPhraseConstructor_fn_101acf70(struct x_FsPhraseConstructor *self, struct o_101acf70_1 *src)
{
    uint32_t v0 = 0u;
    uint32_t v1 = 0u;
    uint32_t v2 = 0u;
    uint32_t v3 = 0u;
    v0 = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)src->f_0)));
    self->m_isResolvingCategory = (uint8_t)v0;
    v1 = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)src->f_1)));
    self->f_1 = (uint8_t)v1;
    v2 = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)src->f_2)));
    self->f_2 = (uint8_t)v2;
    v3 = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)src->f_3)));
    self->f_3 = (uint8_t)v3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_fn_101acf70(a0, a1) FsPhraseConstructor_fn_101acf70((struct x_FsPhraseConstructor *)(uintptr_t)(a0), (struct o_101acf70_1 *)(uintptr_t)(a1))
