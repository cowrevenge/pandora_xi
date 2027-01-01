/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014cff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"

uint32_t CTkPost_CTkPost_IsOpenPost(struct CTkPost *self, uint32_t eax)
{
    uint32_t val = 0u;
val = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->m_PostPhase)));
    /* setne al: sets al to 1 if val != 0, else 0; upper 24 bits of eax remain as loaded */
    return (val & 0xFFFFFF00u) | ((val != 0u) ? 1u : 0u);
    return 0u;
}
