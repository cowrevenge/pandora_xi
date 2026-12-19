/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101acf70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_fn_101acf70_101acf70.h"

void FsPhraseConstructor_fn_101acf70(struct FsPhraseConstructor *self, uint32_t *src)
{
    uint32_t v0 = 0u;
    uint32_t v1 = 0u;
    uint32_t v2 = 0u;
    uint32_t v3 = 0u;
v0 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(src) + 0u))));
    self->m_isResolvingCategory = (uint8_t)(v0);
;

    v1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(src) + 1u))));
    self->field_0x1 = (uint8_t)(v1);
;

    v2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(src) + 2u))));
    self->field_0x2 = (uint8_t)(v2);
;

    v3 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(src) + 3u))));
    self->field_0x3 = (uint8_t)(v3);
;
}
